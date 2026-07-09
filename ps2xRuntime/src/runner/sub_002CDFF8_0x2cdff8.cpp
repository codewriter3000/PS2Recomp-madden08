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

// Function: sub_002CDFF8
// Address: 0x2cdff8 - 0x2cefe0
void sub_002CDFF8_0x2cdff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CDFF8_0x2cdff8");
#endif

    switch (ctx->pc) {
        case 0x2ce03cu: goto label_2ce03c;
        case 0x2ce04cu: goto label_2ce04c;
        case 0x2ce05cu: goto label_2ce05c;
        case 0x2ce078u: goto label_2ce078;
        case 0x2ce0f8u: goto label_2ce0f8;
        case 0x2ce180u: goto label_2ce180;
        case 0x2ce194u: goto label_2ce194;
        case 0x2ce1c8u: goto label_2ce1c8;
        case 0x2ce1d8u: goto label_2ce1d8;
        case 0x2ce1e8u: goto label_2ce1e8;
        case 0x2ce284u: goto label_2ce284;
        case 0x2ce298u: goto label_2ce298;
        case 0x2ce2acu: goto label_2ce2ac;
        case 0x2ce2d0u: goto label_2ce2d0;
        case 0x2ce2e0u: goto label_2ce2e0;
        case 0x2ce2f4u: goto label_2ce2f4;
        case 0x2ce30cu: goto label_2ce30c;
        case 0x2ce31cu: goto label_2ce31c;
        case 0x2ce350u: goto label_2ce350;
        case 0x2ce374u: goto label_2ce374;
        case 0x2ce384u: goto label_2ce384;
        case 0x2ce39cu: goto label_2ce39c;
        case 0x2ce3c0u: goto label_2ce3c0;
        case 0x2ce3e4u: goto label_2ce3e4;
        case 0x2ce3f0u: goto label_2ce3f0;
        case 0x2ce400u: goto label_2ce400;
        case 0x2ce410u: goto label_2ce410;
        case 0x2ce420u: goto label_2ce420;
        case 0x2ce430u: goto label_2ce430;
        case 0x2ce440u: goto label_2ce440;
        case 0x2ce450u: goto label_2ce450;
        case 0x2ce460u: goto label_2ce460;
        case 0x2ce500u: goto label_2ce500;
        case 0x2ce57cu: goto label_2ce57c;
        case 0x2ce584u: goto label_2ce584;
        case 0x2ce5a8u: goto label_2ce5a8;
        case 0x2ce5e4u: goto label_2ce5e4;
        case 0x2ce604u: goto label_2ce604;
        case 0x2ce618u: goto label_2ce618;
        case 0x2ce62cu: goto label_2ce62c;
        case 0x2ce640u: goto label_2ce640;
        case 0x2ce654u: goto label_2ce654;
        case 0x2ce66cu: goto label_2ce66c;
        case 0x2ce68cu: goto label_2ce68c;
        case 0x2ce6b0u: goto label_2ce6b0;
        case 0x2ce6ccu: goto label_2ce6cc;
        case 0x2ce6f8u: goto label_2ce6f8;
        case 0x2ce714u: goto label_2ce714;
        case 0x2ce7a4u: goto label_2ce7a4;
        case 0x2ce7c8u: goto label_2ce7c8;
        case 0x2ce7d8u: goto label_2ce7d8;
        case 0x2ce7e8u: goto label_2ce7e8;
        case 0x2ce7f8u: goto label_2ce7f8;
        case 0x2ce808u: goto label_2ce808;
        case 0x2ce818u: goto label_2ce818;
        case 0x2ce828u: goto label_2ce828;
        case 0x2ce884u: goto label_2ce884;
        case 0x2ce8a0u: goto label_2ce8a0;
        case 0x2ce8e0u: goto label_2ce8e0;
        case 0x2ce8fcu: goto label_2ce8fc;
        case 0x2ce910u: goto label_2ce910;
        case 0x2ce924u: goto label_2ce924;
        case 0x2ce940u: goto label_2ce940;
        case 0x2ce954u: goto label_2ce954;
        case 0x2ce970u: goto label_2ce970;
        case 0x2ce98cu: goto label_2ce98c;
        case 0x2ce99cu: goto label_2ce99c;
        case 0x2ce9d0u: goto label_2ce9d0;
        case 0x2ce9f0u: goto label_2ce9f0;
        case 0x2cea14u: goto label_2cea14;
        case 0x2cea24u: goto label_2cea24;
        case 0x2cea3cu: goto label_2cea3c;
        case 0x2cea50u: goto label_2cea50;
        case 0x2cea68u: goto label_2cea68;
        case 0x2cea8cu: goto label_2cea8c;
        case 0x2cea9cu: goto label_2cea9c;
        case 0x2ceac4u: goto label_2ceac4;
        case 0x2cead8u: goto label_2cead8;
        case 0x2ceb10u: goto label_2ceb10;
        case 0x2ceb24u: goto label_2ceb24;
        case 0x2ceb3cu: goto label_2ceb3c;
        case 0x2ceb60u: goto label_2ceb60;
        case 0x2ceb78u: goto label_2ceb78;
        case 0x2ceb88u: goto label_2ceb88;
        case 0x2ceba0u: goto label_2ceba0;
        case 0x2cebb0u: goto label_2cebb0;
        case 0x2cebc0u: goto label_2cebc0;
        case 0x2cebd0u: goto label_2cebd0;
        case 0x2cebe0u: goto label_2cebe0;
        case 0x2cebf0u: goto label_2cebf0;
        case 0x2cec00u: goto label_2cec00;
        case 0x2cec10u: goto label_2cec10;
        case 0x2cec70u: goto label_2cec70;
        case 0x2cec88u: goto label_2cec88;
        case 0x2cec98u: goto label_2cec98;
        case 0x2ceca8u: goto label_2ceca8;
        case 0x2cecd0u: goto label_2cecd0;
        case 0x2cece4u: goto label_2cece4;
        case 0x2cecfcu: goto label_2cecfc;
        case 0x2ced90u: goto label_2ced90;
        case 0x2cedb4u: goto label_2cedb4;
        case 0x2cedc8u: goto label_2cedc8;
        case 0x2cede8u: goto label_2cede8;
        case 0x2cedfcu: goto label_2cedfc;
        case 0x2cee14u: goto label_2cee14;
        case 0x2cee24u: goto label_2cee24;
        case 0x2cee38u: goto label_2cee38;
        case 0x2cee40u: goto label_2cee40;
        case 0x2cee5cu: goto label_2cee5c;
        case 0x2cee84u: goto label_2cee84;
        case 0x2ceeb8u: goto label_2ceeb8;
        case 0x2ceeccu: goto label_2ceecc;
        case 0x2ceeecu: goto label_2ceeec;
        case 0x2cef00u: goto label_2cef00;
        case 0x2cef10u: goto label_2cef10;
        case 0x2cefa0u: goto label_2cefa0;
        case 0x2cefa8u: goto label_2cefa8;
        default: break;
    }

    ctx->pc = 0x2cdff8u;

    // 0x2cdff8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2cdff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2cdffc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cdffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2ce000: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x2ce000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x2ce004: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2ce004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2ce008: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x2ce008u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce00c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2ce00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2ce010: 0x3c28021  addu        $s0, $fp, $v0
    ctx->pc = 0x2ce010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2ce014: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2ce014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2ce018: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2ce018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2ce01c: 0x24114b94  addiu       $s1, $zero, 0x4B94
    ctx->pc = 0x2ce01cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2ce020: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2ce020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2ce024: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2ce024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x2ce028: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2ce028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2ce02c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x2ce02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x2ce030: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ce030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ce034: 0xc0b41ba  jal         func_2D06E8
    ctx->pc = 0x2CE034u;
    SET_GPR_U32(ctx, 31, 0x2CE03Cu);
    ctx->pc = 0x2CE038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE034u;
    // 0x2ce038: 0x8e054338  lw          $a1, 0x4338($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D06E8u, 0x2CE034u, 0x2CE03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE03Cu;
label_2ce03c:
    // 0x2ce03c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2ce03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2ce040: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce044: 0xc0b2d22  jal         func_2CB488
    ctx->pc = 0x2CE044u;
    SET_GPR_U32(ctx, 31, 0x2CE04Cu);
    ctx->pc = 0x2CE048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE044u;
    // 0x2ce048: 0x8e05433c  lw          $a1, 0x433C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB488u, 0x2CE044u, 0x2CE04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE04Cu;
label_2ce04c:
    // 0x2ce04c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2ce04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x2ce050: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce054: 0xc0b2d7c  jal         func_2CB5F0
    ctx->pc = 0x2CE054u;
    SET_GPR_U32(ctx, 31, 0x2CE05Cu);
    ctx->pc = 0x2CE058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE054u;
    // 0x2ce058: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB5F0u, 0x2CE054u, 0x2CE05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE05Cu;
label_2ce05c:
    // 0x2ce05c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2ce05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2ce060: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce064: 0x8e02433c  lw          $v0, 0x433C($s0)
    ctx->pc = 0x2ce064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2ce068: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x2ce068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ce06c: 0x7e1021  addu        $v0, $v1, $fp
    ctx->pc = 0x2ce06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x2ce070: 0xc0b29f6  jal         func_2CA7D8
    ctx->pc = 0x2CE070u;
    SET_GPR_U32(ctx, 31, 0x2CE078u);
    ctx->pc = 0x2CE074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE070u;
    // 0x2ce074: 0x8c45005c  lw          $a1, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA7D8u, 0x2CE070u, 0x2CE078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE078u;
label_2ce078:
    // 0x2ce078: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x2ce078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x2ce07c: 0x8e024334  lw          $v0, 0x4334($s0)
    ctx->pc = 0x2ce07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17204)));
    // 0x2ce080: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2CE080u;
    {
        const bool branch_taken_0x2ce080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE080u;
        // 0x2ce084: 0x27c30028  addiu       $v1, $fp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce080) {
            ctx->pc = 0x2CE0E8u;
            goto label_2ce0e8;
        }
    }
    ctx->pc = 0x2CE088u;
    // 0x2ce088: 0x8e024338  lw          $v0, 0x4338($s0)
    ctx->pc = 0x2ce088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2ce08c: 0x8e04433c  lw          $a0, 0x433C($s0)
    ctx->pc = 0x2ce08cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2ce090: 0x512818  mult        $a1, $v0, $s1
    ctx->pc = 0x2ce090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2ce094: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2ce094u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ce098: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x2ce098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2ce09c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ce09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ce0a0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ce0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ce0a4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2ce0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ce0a8: 0x2c6200c8  sltiu       $v0, $v1, 0xC8
    ctx->pc = 0x2ce0a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2ce0ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CE0ACu;
    {
        const bool branch_taken_0x2ce0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE0ACu;
        // 0x2ce0b0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce0ac) {
            ctx->pc = 0x2CE0C4u;
            goto label_2ce0c4;
        }
    }
    ctx->pc = 0x2CE0B4u;
    // 0x2ce0b4: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x2ce0b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x2ce0b8: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x2ce0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2ce0bc: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2ce0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2ce0c0: 0xac403c0c  sw          $zero, 0x3C0C($v0)
    ctx->pc = 0x2ce0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 15372), GPR_U32(ctx, 0));
label_2ce0c4:
    // 0x2ce0c4: 0x2ca200c8  sltiu       $v0, $a1, 0xC8
    ctx->pc = 0x2ce0c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2ce0c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CE0C8u;
    {
        const bool branch_taken_0x2ce0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE0C8u;
        // 0x2ce0cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce0c8) {
            ctx->pc = 0x2CE0E8u;
            goto label_2ce0e8;
        }
    }
    ctx->pc = 0x2CE0D0u;
    // 0x2ce0d0: 0x8e034338  lw          $v1, 0x4338($s0)
    ctx->pc = 0x2ce0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2ce0d4: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x2ce0d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2ce0d8: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x2ce0d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ce0dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ce0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ce0e0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2ce0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2ce0e4: 0xac403c0c  sw          $zero, 0x3C0C($v0)
    ctx->pc = 0x2ce0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 15372), GPR_U32(ctx, 0));
label_2ce0e8:
    // 0x2ce0e8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce0ec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2ce0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ce0f0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE0F0u;
    SET_GPR_U32(ctx, 31, 0x2CE0F8u);
    ctx->pc = 0x2CE0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE0F0u;
    // 0x2ce0f4: 0x2413000c  addiu       $s3, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE0F0u, 0x2CE0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE0F8u;
label_2ce0f8:
    // 0x2ce0f8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2ce0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2ce0fc: 0x24044b94  addiu       $a0, $zero, 0x4B94
    ctx->pc = 0x2ce0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2ce100: 0x3c3b021  addu        $s6, $fp, $v1
    ctx->pc = 0x2ce100u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2ce104: 0x27c70034  addiu       $a3, $fp, 0x34
    ctx->pc = 0x2ce104u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 52));
    // 0x2ce108: 0x8ec3433c  lw          $v1, 0x433C($s6)
    ctx->pc = 0x2ce108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17212)));
    // 0x2ce10c: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x2ce10cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2ce110: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x2ce110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x2ce114: 0x24080063  addiu       $t0, $zero, 0x63
    ctx->pc = 0x2ce114u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x2ce118: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2ce118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ce11c: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CE11Cu;
    {
        const bool branch_taken_0x2ce11c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce11c) {
            ctx->pc = 0x2CE120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE11Cu;
            // 0x2ce120: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE124u;
            goto label_2ce124;
        }
    }
    ctx->pc = 0x2CE124u;
label_2ce124:
    // 0x2ce124: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x2ce124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x2ce128: 0x8ec9435c  lw          $t1, 0x435C($s6)
    ctx->pc = 0x2ce128u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17244)));
    // 0x2ce12c: 0x3c32821  addu        $a1, $fp, $v1
    ctx->pc = 0x2ce12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2ce130: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x2ce130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2ce134: 0x8ca6002c  lw          $a2, 0x2C($a1)
    ctx->pc = 0x2ce134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x2ce138: 0x2929000d  slti        $t1, $t1, 0xD
    ctx->pc = 0x2ce138u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2ce13c: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x2ce13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2ce140: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x2ce140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2ce144: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x2ce144u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2ce148: 0x1054023  subu        $t0, $t0, $a1
    ctx->pc = 0x2ce148u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x2ce14c: 0x24630063  addiu       $v1, $v1, 0x63
    ctx->pc = 0x2ce14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 99));
    // 0x2ce150: 0x82840  sll         $a1, $t0, 1
    ctx->pc = 0x2ce150u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x2ce154: 0x6a001a  div         $zero, $v1, $t2
    ctx->pc = 0x2ce154u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ce158: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x2ce158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x2ce15c: 0x1812  mflo        $v1
    ctx->pc = 0x2ce15cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2ce160: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2ce160u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ce164: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2ce164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2ce168: 0x53001a  div         $zero, $v0, $s3
    ctx->pc = 0x2ce168u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ce16c: 0x1012  mflo        $v0
    ctx->pc = 0x2ce16cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2ce170: 0x244300cf  addiu       $v1, $v0, 0xCF
    ctx->pc = 0x2ce170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 207));
    // 0x2ce174: 0x245700d9  addiu       $s7, $v0, 0xD9
    ctx->pc = 0x2ce174u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 217));
    // 0x2ce178: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CE178u;
    SET_GPR_U32(ctx, 31, 0x2CE180u);
    ctx->pc = 0x2CE17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE178u;
    // 0x2ce17c: 0x69b80a  movz        $s7, $v1, $t1 (Delay Slot)
    if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CE178u, 0x2CE180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE180u;
label_2ce180:
    // 0x2ce180: 0x57102a  slt         $v0, $v0, $s7
    ctx->pc = 0x2ce180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x2ce184: 0x1040027e  beqz        $v0, . + 4 + (0x27E << 2)
    ctx->pc = 0x2CE184u;
    {
        const bool branch_taken_0x2ce184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE184u;
        // 0x2ce188: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce184) {
            ctx->pc = 0x2CEB80u;
            goto label_2ceb80;
        }
    }
    ctx->pc = 0x2CE18Cu;
    // 0x2ce18c: 0xc0b2e34  jal         func_2CB8D0
    ctx->pc = 0x2CE18Cu;
    SET_GPR_U32(ctx, 31, 0x2CE194u);
    ctx->pc = 0x2CE190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE18Cu;
    // 0x2ce190: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8D0u, 0x2CE18Cu, 0x2CE194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE194u;
label_2ce194:
    // 0x2ce194: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2ce194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2ce198: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ce198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ce19c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ce19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce1a0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2ce1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2ce1a4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CE1A4u;
    {
        const bool branch_taken_0x2ce1a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CE1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE1A4u;
        // 0x2ce1a8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce1a4) {
            ctx->pc = 0x2CE1BCu;
            goto label_2ce1bc;
        }
    }
    ctx->pc = 0x2CE1ACu;
    // 0x2ce1ac: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2CE1ACu;
    {
        const bool branch_taken_0x2ce1ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CE1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE1ACu;
        // 0x2ce1b0: 0x24120050  addiu       $s2, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce1ac) {
            ctx->pc = 0x2CE220u;
            goto label_2ce220;
        }
    }
    ctx->pc = 0x2CE1B4u;
    // 0x2ce1b4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2CE1B4u;
    {
        const bool branch_taken_0x2ce1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE1B4u;
        // 0x2ce1b8: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce1b4) {
            ctx->pc = 0x2CE228u;
            goto label_2ce228;
        }
    }
    ctx->pc = 0x2CE1BCu;
label_2ce1bc:
    // 0x2ce1bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2ce1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ce1c0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE1C0u;
    SET_GPR_U32(ctx, 31, 0x2CE1C8u);
    ctx->pc = 0x2CE1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE1C0u;
    // 0x2ce1c4: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE1C0u, 0x2CE1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE1C8u;
label_2ce1c8:
    // 0x2ce1c8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce1cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ce1ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce1d0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE1D0u;
    SET_GPR_U32(ctx, 31, 0x2CE1D8u);
    ctx->pc = 0x2CE1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE1D0u;
    // 0x2ce1d4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE1D0u, 0x2CE1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE1D8u;
label_2ce1d8:
    // 0x2ce1d8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce1dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ce1dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce1e0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE1E0u;
    SET_GPR_U32(ctx, 31, 0x2CE1E8u);
    ctx->pc = 0x2CE1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE1E0u;
    // 0x2ce1e4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE1E0u, 0x2CE1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE1E8u;
label_2ce1e8:
    // 0x2ce1e8: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2ce1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2ce1ec: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x2ce1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ce1f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ce1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ce1f4: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x2ce1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2ce1f8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2ce1f8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2ce1fc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ce1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ce200: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2ce200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2ce204: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CE204u;
    {
        const bool branch_taken_0x2ce204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce204) {
            ctx->pc = 0x2CE208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE204u;
            // 0x2ce208: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE20Cu;
            goto label_2ce20c;
        }
    }
    ctx->pc = 0x2CE20Cu;
label_2ce20c:
    // 0x2ce20c: 0x2610ff12  addiu       $s0, $s0, -0xEE
    ctx->pc = 0x2ce20cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967058));
    // 0x2ce210: 0x213001a  div         $zero, $s0, $s3
    ctx->pc = 0x2ce210u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ce214: 0x8012  mflo        $s0
    ctx->pc = 0x2ce214u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2ce218: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CE218u;
    {
        const bool branch_taken_0x2ce218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE218u;
        // 0x2ce21c: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce218) {
            ctx->pc = 0x2CE22Cu;
            goto label_2ce22c;
        }
    }
    ctx->pc = 0x2CE220u;
label_2ce220:
    // 0x2ce220: 0x24120014  addiu       $s2, $zero, 0x14
    ctx->pc = 0x2ce220u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2ce224: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x2ce224u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2ce228:
    // 0x2ce228: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2ce228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_2ce22c:
    // 0x2ce22c: 0x3c31821  addu        $v1, $fp, $v1
    ctx->pc = 0x2ce22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2ce230: 0x8c624340  lw          $v0, 0x4340($v1)
    ctx->pc = 0x2ce230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17216)));
    // 0x2ce234: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2ce234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ce238: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CE238u;
    {
        const bool branch_taken_0x2ce238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE238u;
        // 0x2ce23c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce238) {
            ctx->pc = 0x2CE25Cu;
            goto label_2ce25c;
        }
    }
    ctx->pc = 0x2CE240u;
    // 0x2ce240: 0x8c62435c  lw          $v0, 0x435C($v1)
    ctx->pc = 0x2ce240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17244)));
    // 0x2ce244: 0x28420007  slti        $v0, $v0, 0x7
    ctx->pc = 0x2ce244u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2ce248: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CE248u;
    {
        const bool branch_taken_0x2ce248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ce248) {
            ctx->pc = 0x2CE24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE248u;
            // 0x2ce24c: 0x2610fff6  addiu       $s0, $s0, -0xA (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967286));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE258u;
            goto label_2ce258;
        }
    }
    ctx->pc = 0x2CE250u;
    // 0x2ce250: 0x2652fff6  addiu       $s2, $s2, -0xA
    ctx->pc = 0x2ce250u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967286));
    // 0x2ce254: 0x26100005  addiu       $s0, $s0, 0x5
    ctx->pc = 0x2ce254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
label_2ce258:
    // 0x2ce258: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2ce258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2ce25c:
    // 0x2ce25c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2ce25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2ce260: 0x8c434358  lw          $v1, 0x4358($v0)
    ctx->pc = 0x2ce260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17240)));
    // 0x2ce264: 0x24630032  addiu       $v1, $v1, 0x32
    ctx->pc = 0x2ce264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 50));
    // 0x2ce268: 0x2c63000a  sltiu       $v1, $v1, 0xA
    ctx->pc = 0x2ce268u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2ce26c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CE26Cu;
    {
        const bool branch_taken_0x2ce26c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce26c) {
            ctx->pc = 0x2CE27Cu;
            goto label_2ce27c;
        }
    }
    ctx->pc = 0x2CE274u;
    // 0x2ce274: 0x2652000a  addiu       $s2, $s2, 0xA
    ctx->pc = 0x2ce274u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 10));
    // 0x2ce278: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ce278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ce27c:
    // 0x2ce27c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CE27Cu;
    SET_GPR_U32(ctx, 31, 0x2CE284u);
    ctx->pc = 0x2CE280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE27Cu;
    // 0x2ce280: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CE27Cu, 0x2CE284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE284u;
label_2ce284:
    // 0x2ce284: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x2ce284u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2ce288: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2CE288u;
    {
        const bool branch_taken_0x2ce288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE288u;
        // 0x2ce28c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce288) {
            ctx->pc = 0x2CE2D8u;
            goto label_2ce2d8;
        }
    }
    ctx->pc = 0x2CE290u;
    // 0x2ce290: 0xc0b2dc6  jal         func_2CB718
    ctx->pc = 0x2CE290u;
    SET_GPR_U32(ctx, 31, 0x2CE298u);
    ctx->pc = 0x2CE294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE290u;
    // 0x2ce294: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB718u, 0x2CE290u, 0x2CE298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE298u;
label_2ce298:
    // 0x2ce298: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce29c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2ce29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ce2a0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2ce2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2ce2a4: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE2A4u;
    SET_GPR_U32(ctx, 31, 0x2CE2ACu);
    ctx->pc = 0x2CE2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE2A4u;
    // 0x2ce2a8: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE2A4u, 0x2CE2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE2ACu;
label_2ce2ac:
    // 0x2ce2ac: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2ce2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ce2b0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2ce2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2ce2b4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2ce2b4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ce2b8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CE2B8u;
    {
        const bool branch_taken_0x2ce2b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce2b8) {
            ctx->pc = 0x2CE2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE2B8u;
            // 0x2ce2bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE2C0u;
            goto label_2ce2c0;
        }
    }
    ctx->pc = 0x2CE2C0u;
label_2ce2c0:
    // 0x2ce2c0: 0x2484df58  addiu       $a0, $a0, -0x20A8
    ctx->pc = 0x2ce2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958936));
    // 0x2ce2c4: 0x1012  mflo        $v0
    ctx->pc = 0x2ce2c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2ce2c8: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CE2C8u;
    SET_GPR_U32(ctx, 31, 0x2CE2D0u);
    ctx->pc = 0x2CE2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE2C8u;
    // 0x2ce2cc: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CE2C8u, 0x2CE2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE2D0u;
label_2ce2d0:
    // 0x2ce2d0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2CE2D0u;
    {
        const bool branch_taken_0x2ce2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE2D0u;
        // 0x2ce2d4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce2d0) {
            ctx->pc = 0x2CE3E8u;
            goto label_2ce3e8;
        }
    }
    ctx->pc = 0x2CE2D8u;
label_2ce2d8:
    // 0x2ce2d8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CE2D8u;
    SET_GPR_U32(ctx, 31, 0x2CE2E0u);
    ctx->pc = 0x2CE2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE2D8u;
    // 0x2ce2dc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CE2D8u, 0x2CE2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE2E0u;
label_2ce2e0:
    // 0x2ce2e0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2ce2e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2ce2e4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2CE2E4u;
    {
        const bool branch_taken_0x2ce2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE2E4u;
        // 0x2ce2e8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce2e4) {
            ctx->pc = 0x2CE37Cu;
            goto label_2ce37c;
        }
    }
    ctx->pc = 0x2CE2ECu;
    // 0x2ce2ec: 0xc0b2dc6  jal         func_2CB718
    ctx->pc = 0x2CE2ECu;
    SET_GPR_U32(ctx, 31, 0x2CE2F4u);
    ctx->pc = 0x2CE2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE2ECu;
    // 0x2ce2f0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB718u, 0x2CE2ECu, 0x2CE2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE2F4u;
label_2ce2f4:
    // 0x2ce2f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ce2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ce2f8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce2fc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2ce2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x2ce300: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ce300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ce304: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE304u;
    SET_GPR_U32(ctx, 31, 0x2CE30Cu);
    ctx->pc = 0x2CE308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE304u;
    // 0x2ce308: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE304u, 0x2CE30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE30Cu;
label_2ce30c:
    // 0x2ce30c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ce310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce314: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE314u;
    SET_GPR_U32(ctx, 31, 0x2CE31Cu);
    ctx->pc = 0x2CE318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE314u;
    // 0x2ce318: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE314u, 0x2CE31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE31Cu;
label_2ce31c:
    // 0x2ce31c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2ce31cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2ce320: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2ce320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ce324: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ce324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ce328: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2ce328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce32c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2ce32cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2ce330: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2ce330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ce334: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2ce334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2ce338: 0x2602ff80  addiu       $v0, $s0, -0x80
    ctx->pc = 0x2ce338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967168));
    // 0x2ce33c: 0x2610ff9f  addiu       $s0, $s0, -0x61
    ctx->pc = 0x2ce33cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967199));
    // 0x2ce340: 0xc2302a  slt         $a2, $a2, $v0
    ctx->pc = 0x2ce340u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2ce344: 0x46800b  movn        $s0, $v0, $a2
    ctx->pc = 0x2ce344u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2ce348: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE348u;
    SET_GPR_U32(ctx, 31, 0x2CE350u);
    ctx->pc = 0x2CE34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE348u;
    // 0x2ce34c: 0x10b943  sra         $s7, $s0, 5 (Delay Slot)
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 16), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE348u, 0x2CE350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE350u;
label_2ce350:
    // 0x2ce350: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2ce350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ce354: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2ce354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2ce358: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2ce358u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ce35c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CE35Cu;
    {
        const bool branch_taken_0x2ce35c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce35c) {
            ctx->pc = 0x2CE360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE35Cu;
            // 0x2ce360: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE364u;
            goto label_2ce364;
        }
    }
    ctx->pc = 0x2CE364u;
label_2ce364:
    // 0x2ce364: 0x2484df60  addiu       $a0, $a0, -0x20A0
    ctx->pc = 0x2ce364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958944));
    // 0x2ce368: 0x1012  mflo        $v0
    ctx->pc = 0x2ce368u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2ce36c: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CE36Cu;
    SET_GPR_U32(ctx, 31, 0x2CE374u);
    ctx->pc = 0x2CE370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE36Cu;
    // 0x2ce370: 0x2e2b823  subu        $s7, $s7, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CE36Cu, 0x2CE374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE374u;
label_2ce374:
    // 0x2ce374: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2CE374u;
    {
        const bool branch_taken_0x2ce374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE374u;
        // 0x2ce378: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce374) {
            ctx->pc = 0x2CE3E8u;
            goto label_2ce3e8;
        }
    }
    ctx->pc = 0x2CE37Cu;
label_2ce37c:
    // 0x2ce37c: 0xc0b2dc6  jal         func_2CB718
    ctx->pc = 0x2CE37Cu;
    SET_GPR_U32(ctx, 31, 0x2CE384u);
    ctx->pc = 0x2CE380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE37Cu;
    // 0x2ce380: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB718u, 0x2CE37Cu, 0x2CE384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE384u;
label_2ce384:
    // 0x2ce384: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ce384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce388: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ce388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce38c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2ce38cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x2ce390: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2ce390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ce394: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE394u;
    SET_GPR_U32(ctx, 31, 0x2CE39Cu);
    ctx->pc = 0x2CE398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE394u;
    // 0x2ce398: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE394u, 0x2CE39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE39Cu;
label_2ce39c:
    // 0x2ce39c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2ce39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2ce3a0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2ce3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce3a4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2ce3a4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ce3a8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CE3A8u;
    {
        const bool branch_taken_0x2ce3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce3a8) {
            ctx->pc = 0x2CE3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE3A8u;
            // 0x2ce3ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE3B0u;
            goto label_2ce3b0;
        }
    }
    ctx->pc = 0x2CE3B0u;
label_2ce3b0:
    // 0x2ce3b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ce3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce3b4: 0x1012  mflo        $v0
    ctx->pc = 0x2ce3b4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2ce3b8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE3B8u;
    SET_GPR_U32(ctx, 31, 0x2CE3C0u);
    ctx->pc = 0x2CE3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE3B8u;
    // 0x2ce3bc: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE3B8u, 0x2CE3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE3C0u;
label_2ce3c0:
    // 0x2ce3c0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2ce3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ce3c4: 0x2445001f  addiu       $a1, $v0, 0x1F
    ctx->pc = 0x2ce3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x2ce3c8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2ce3c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2ce3cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2ce3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2ce3d0: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x2ce3d0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x2ce3d4: 0x2484df68  addiu       $a0, $a0, -0x2098
    ctx->pc = 0x2ce3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958952));
    // 0x2ce3d8: 0x52943  sra         $a1, $a1, 5
    ctx->pc = 0x2ce3d8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 5));
    // 0x2ce3dc: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CE3DCu;
    SET_GPR_U32(ctx, 31, 0x2CE3E4u);
    ctx->pc = 0x2CE3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE3DCu;
    // 0x2ce3e0: 0x2e5b823  subu        $s7, $s7, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CE3DCu, 0x2CE3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE3E4u;
label_2ce3e4:
    // 0x2ce3e4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2ce3e8:
    // 0x2ce3e8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE3E8u;
    SET_GPR_U32(ctx, 31, 0x2CE3F0u);
    ctx->pc = 0x2CE3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE3E8u;
    // 0x2ce3ec: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE3E8u, 0x2CE3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE3F0u;
label_2ce3f0:
    // 0x2ce3f0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce3f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ce3f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce3f8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE3F8u;
    SET_GPR_U32(ctx, 31, 0x2CE400u);
    ctx->pc = 0x2CE3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE3F8u;
    // 0x2ce3fc: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE3F8u, 0x2CE400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE400u;
label_2ce400:
    // 0x2ce400: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ce400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce404: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2ce404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ce408: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE408u;
    SET_GPR_U32(ctx, 31, 0x2CE410u);
    ctx->pc = 0x2CE40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE408u;
    // 0x2ce40c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE408u, 0x2CE410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE410u;
label_2ce410:
    // 0x2ce410: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ce410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce414: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2ce414u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce418: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE418u;
    SET_GPR_U32(ctx, 31, 0x2CE420u);
    ctx->pc = 0x2CE41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE418u;
    // 0x2ce41c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE418u, 0x2CE420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE420u;
label_2ce420:
    // 0x2ce420: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce424: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2ce424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ce428: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE428u;
    SET_GPR_U32(ctx, 31, 0x2CE430u);
    ctx->pc = 0x2CE42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE428u;
    // 0x2ce42c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE428u, 0x2CE430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE430u;
label_2ce430:
    // 0x2ce430: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2ce430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce434: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2ce434u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce438: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE438u;
    SET_GPR_U32(ctx, 31, 0x2CE440u);
    ctx->pc = 0x2CE43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE438u;
    // 0x2ce43c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE438u, 0x2CE440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE440u;
label_2ce440:
    // 0x2ce440: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2ce440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce444: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ce444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce448: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE448u;
    SET_GPR_U32(ctx, 31, 0x2CE450u);
    ctx->pc = 0x2CE44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE448u;
    // 0x2ce44c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE448u, 0x2CE450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE450u;
label_2ce450:
    // 0x2ce450: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2ce450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce454: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ce454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce458: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE458u;
    SET_GPR_U32(ctx, 31, 0x2CE460u);
    ctx->pc = 0x2CE45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE458u;
    // 0x2ce45c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE458u, 0x2CE460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE460u;
label_2ce460:
    // 0x2ce460: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2ce460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2ce464: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2ce464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ce468: 0x3c3a821  addu        $s5, $fp, $v1
    ctx->pc = 0x2ce468u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2ce46c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2ce46cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2ce470: 0x800013  mtlo        $a0
    ctx->pc = 0x2ce470u;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x2ce474: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2ce474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ce478: 0x8ea5433c  lw          $a1, 0x433C($s5)
    ctx->pc = 0x2ce478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17212)));
    // 0x2ce47c: 0x24044b94  addiu       $a0, $zero, 0x4B94
    ctx->pc = 0x2ce47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2ce480: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2ce480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2ce484: 0x139840  sll         $s3, $s3, 1
    ctx->pc = 0x2ce484u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2ce488: 0x70a42800  madd        $a1, $a1, $a0
    ctx->pc = 0x2ce488u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2ce48c: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x2ce48cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2ce490: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x2ce490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2ce494: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x2ce494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x2ce498: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x2ce498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2ce49c: 0x2068021  addu        $s0, $s0, $a2
    ctx->pc = 0x2ce49cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2ce4a0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2ce4a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2ce4a4: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x2ce4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x2ce4a8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2ce4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2ce4ac: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x2ce4acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ce4b0: 0x129080  sll         $s2, $s2, 2
    ctx->pc = 0x2ce4b0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2ce4b4: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x2ce4b4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2ce4b8: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x2ce4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2ce4bc: 0x2128023  subu        $s0, $s0, $s2
    ctx->pc = 0x2ce4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2ce4c0: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x2ce4c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ce4c4: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x2ce4c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2ce4c8: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x2ce4c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ce4cc: 0x26e3002b  addiu       $v1, $s7, 0x2B
    ctx->pc = 0x2ce4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 43));
    // 0x2ce4d0: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x2ce4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x2ce4d4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CE4D4u;
    {
        const bool branch_taken_0x2ce4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce4d4) {
            ctx->pc = 0x2CE4D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE4D4u;
            // 0x2ce4d8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE4DCu;
            goto label_2ce4dc;
        }
    }
    ctx->pc = 0x2CE4DCu;
label_2ce4dc:
    // 0x2ce4dc: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x2ce4dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2ce4e0: 0x8ea54364  lw          $a1, 0x4364($s5)
    ctx->pc = 0x2ce4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17252)));
    // 0x2ce4e4: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x2ce4e4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ce4e8: 0x8012  mflo        $s0
    ctx->pc = 0x2ce4e8u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2ce4ec: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2CE4ECu;
    {
        const bool branch_taken_0x2ce4ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE4ECu;
        // 0x2ce4f0: 0x70b821  addu        $s7, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce4ec) {
            ctx->pc = 0x2CE568u;
            goto label_2ce568;
        }
    }
    ctx->pc = 0x2CE4F4u;
    // 0x2ce4f4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce4f8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE4F8u;
    SET_GPR_U32(ctx, 31, 0x2CE500u);
    ctx->pc = 0x2CE4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE4F8u;
    // 0x2ce4fc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE4F8u, 0x2CE500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE500u;
label_2ce500:
    // 0x2ce500: 0x8ea54338  lw          $a1, 0x4338($s5)
    ctx->pc = 0x2ce500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17208)));
    // 0x2ce504: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2ce504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2ce508: 0x2444ff18  addiu       $a0, $v0, -0xE8
    ctx->pc = 0x2ce508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967064));
    // 0x2ce50c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2ce50cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ce510: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x2ce510u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ce514: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x2ce514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2ce518: 0x2442ff1f  addiu       $v0, $v0, -0xE1
    ctx->pc = 0x2ce518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967071));
    // 0x2ce51c: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CE51Cu;
    {
        const bool branch_taken_0x2ce51c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce51c) {
            ctx->pc = 0x2CE520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE51Cu;
            // 0x2ce520: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE524u;
            goto label_2ce524;
        }
    }
    ctx->pc = 0x2CE524u;
label_2ce524:
    // 0x2ce524: 0x7e2821  addu        $a1, $v1, $fp
    ctx->pc = 0x2ce524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x2ce528: 0xc4182a  slt         $v1, $a2, $a0
    ctx->pc = 0x2ce528u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2ce52c: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x2ce52cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x2ce530: 0x8ca30030  lw          $v1, 0x30($a1)
    ctx->pc = 0x2ce530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x2ce534: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x2ce534u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x2ce538: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x2ce538u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x2ce53c: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x2ce53cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x2ce540: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2ce540u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ce544: 0x24420063  addiu       $v0, $v0, 0x63
    ctx->pc = 0x2ce544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 99));
    // 0x2ce548: 0x47001a  div         $zero, $v0, $a3
    ctx->pc = 0x2ce548u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ce54c: 0x1012  mflo        $v0
    ctx->pc = 0x2ce54cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2ce550: 0x2443ff18  addiu       $v1, $v0, -0xE8
    ctx->pc = 0x2ce550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967064));
    // 0x2ce554: 0x2442ff1f  addiu       $v0, $v0, -0xE1
    ctx->pc = 0x2ce554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967071));
    // 0x2ce558: 0xc3302a  slt         $a2, $a2, $v1
    ctx->pc = 0x2ce558u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2ce55c: 0x66100b  movn        $v0, $v1, $a2
    ctx->pc = 0x2ce55cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x2ce560: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x2ce560u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x2ce564: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x2ce564u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_2ce568:
    // 0x2ce568: 0x8ea54338  lw          $a1, 0x4338($s5)
    ctx->pc = 0x2ce568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17208)));
    // 0x2ce56c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2ce56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ce570: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2ce570u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce574: 0xc0b2308  jal         func_2C8C20
    ctx->pc = 0x2CE574u;
    SET_GPR_U32(ctx, 31, 0x2CE57Cu);
    ctx->pc = 0x2CE578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE574u;
    // 0x2ce578: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2CE574u, 0x2CE57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE57Cu;
label_2ce57c:
    // 0x2ce57c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CE57Cu;
    SET_GPR_U32(ctx, 31, 0x2CE584u);
    ctx->pc = 0x2CE580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE57Cu;
    // 0x2ce580: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CE57Cu, 0x2CE584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE584u;
label_2ce584:
    // 0x2ce584: 0x57102a  slt         $v0, $v0, $s7
    ctx->pc = 0x2ce584u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x2ce588: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x2CE588u;
    {
        const bool branch_taken_0x2ce588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE588u;
        // 0x2ce58c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce588) {
            ctx->pc = 0x2CE78Cu;
            goto label_2ce78c;
        }
    }
    ctx->pc = 0x2CE590u;
    // 0x2ce590: 0x8ea54338  lw          $a1, 0x4338($s5)
    ctx->pc = 0x2ce590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17208)));
    // 0x2ce594: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2ce594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce598: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x2ce598u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2ce59c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2ce59cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce5a0: 0xc0b3294  jal         func_2CCA50
    ctx->pc = 0x2CE5A0u;
    SET_GPR_U32(ctx, 31, 0x2CE5A8u);
    ctx->pc = 0x2CE5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE5A0u;
    // 0x2ce5a4: 0x8fa9001c  lw          $t1, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CCA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CCA50u, 0x2CE5A0u, 0x2CE5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE5A8u;
label_2ce5a8:
    // 0x2ce5a8: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x2ce5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2ce5ac: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x2ce5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x2ce5b0: 0x8ea3434c  lw          $v1, 0x434C($s5)
    ctx->pc = 0x2ce5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17228)));
    // 0x2ce5b4: 0x2463fff5  addiu       $v1, $v1, -0xB
    ctx->pc = 0x2ce5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967285));
    // 0x2ce5b8: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x2ce5b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ce5bc: 0x14600278  bnez        $v1, . + 4 + (0x278 << 2)
    ctx->pc = 0x2CE5BCu;
    {
        const bool branch_taken_0x2ce5bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE5BCu;
        // 0x2ce5c0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce5bc) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CE5C4u;
    // 0x2ce5c4: 0x8ea44338  lw          $a0, 0x4338($s5)
    ctx->pc = 0x2ce5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17208)));
    // 0x2ce5c8: 0x24074b94  addiu       $a3, $zero, 0x4B94
    ctx->pc = 0x2ce5c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2ce5cc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2ce5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2ce5d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ce5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce5d4: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x2ce5d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ce5d8: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2ce5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2ce5dc: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CE5DCu;
    SET_GPR_U32(ctx, 31, 0x2CE5E4u);
    ctx->pc = 0x2CE5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE5DCu;
    // 0x2ce5e0: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CE5DCu, 0x2CE5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE5E4u;
label_2ce5e4:
    // 0x2ce5e4: 0x8ea44338  lw          $a0, 0x4338($s5)
    ctx->pc = 0x2ce5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17208)));
    // 0x2ce5e8: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2ce5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2ce5ec: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2ce5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ce5f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ce5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce5f4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2ce5f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ce5f8: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2ce5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2ce5fc: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CE5FCu;
    SET_GPR_U32(ctx, 31, 0x2CE604u);
    ctx->pc = 0x2CE600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE5FCu;
    // 0x2ce600: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CE5FCu, 0x2CE604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE604u;
label_2ce604:
    // 0x2ce604: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2ce604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce608: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce60c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ce60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce610: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CE610u;
    SET_GPR_U32(ctx, 31, 0x2CE618u);
    ctx->pc = 0x2CE614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE610u;
    // 0x2ce614: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CE610u, 0x2CE618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE618u;
label_2ce618:
    // 0x2ce618: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2ce618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce61c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce620: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ce620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce624: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CE624u;
    SET_GPR_U32(ctx, 31, 0x2CE62Cu);
    ctx->pc = 0x2CE628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE624u;
    // 0x2ce628: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CE624u, 0x2CE62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE62Cu;
label_2ce62c:
    // 0x2ce62c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2ce62cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce630: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce634: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2ce634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ce638: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CE638u;
    SET_GPR_U32(ctx, 31, 0x2CE640u);
    ctx->pc = 0x2CE63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE638u;
    // 0x2ce63c: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CE638u, 0x2CE640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE640u;
label_2ce640:
    // 0x2ce640: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2ce640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce644: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce648: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2ce648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ce64c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CE64Cu;
    SET_GPR_U32(ctx, 31, 0x2CE654u);
    ctx->pc = 0x2CE650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE64Cu;
    // 0x2ce650: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CE64Cu, 0x2CE654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE654u;
label_2ce654:
    // 0x2ce654: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2ce654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2ce658: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2ce658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ce65c: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CE65Cu;
    {
        const bool branch_taken_0x2ce65c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2CE660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE65Cu;
        // 0x2ce660: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce65c) {
            ctx->pc = 0x2CE67Cu;
            goto label_2ce67c;
        }
    }
    ctx->pc = 0x2CE664u;
    // 0x2ce664: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CE664u;
    SET_GPR_U32(ctx, 31, 0x2CE66Cu);
    ctx->pc = 0x2CE668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE664u;
    // 0x2ce668: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CE664u, 0x2CE66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE66Cu;
label_2ce66c:
    // 0x2ce66c: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x2ce66cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2ce670: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2CE670u;
    {
        const bool branch_taken_0x2ce670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE670u;
        // 0x2ce674: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce670) {
            ctx->pc = 0x2CE6BCu;
            goto label_2ce6bc;
        }
    }
    ctx->pc = 0x2CE678u;
    // 0x2ce678: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x2ce678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_2ce67c:
    // 0x2ce67c: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CE67Cu;
    {
        const bool branch_taken_0x2ce67c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE67Cu;
        // 0x2ce680: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce67c) {
            ctx->pc = 0x2CE69Cu;
            goto label_2ce69c;
        }
    }
    ctx->pc = 0x2CE684u;
    // 0x2ce684: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CE684u;
    SET_GPR_U32(ctx, 31, 0x2CE68Cu);
    ctx->pc = 0x2CE688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE684u;
    // 0x2ce688: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CE684u, 0x2CE68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE68Cu;
label_2ce68c:
    // 0x2ce68c: 0x2842004b  slti        $v0, $v0, 0x4B
    ctx->pc = 0x2ce68cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x2ce690: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2CE690u;
    {
        const bool branch_taken_0x2ce690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE690u;
        // 0x2ce694: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce690) {
            ctx->pc = 0x2CE6BCu;
            goto label_2ce6bc;
        }
    }
    ctx->pc = 0x2CE698u;
    // 0x2ce698: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x2ce698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_2ce69c:
    // 0x2ce69c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2ce69cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce6a0: 0x14c7000b  bne         $a2, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x2CE6A0u;
    {
        const bool branch_taken_0x2ce6a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        ctx->pc = 0x2CE6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE6A0u;
        // 0x2ce6a4: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce6a0) {
            ctx->pc = 0x2CE6D0u;
            goto label_2ce6d0;
        }
    }
    ctx->pc = 0x2CE6A8u;
    // 0x2ce6a8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CE6A8u;
    SET_GPR_U32(ctx, 31, 0x2CE6B0u);
    ctx->pc = 0x2CE6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE6A8u;
    // 0x2ce6ac: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CE6A8u, 0x2CE6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE6B0u;
label_2ce6b0:
    // 0x2ce6b0: 0x28420019  slti        $v0, $v0, 0x19
    ctx->pc = 0x2ce6b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x2ce6b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CE6B4u;
    {
        const bool branch_taken_0x2ce6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE6B4u;
        // 0x2ce6b8: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce6b4) {
            ctx->pc = 0x2CE6CCu;
            goto label_2ce6cc;
        }
    }
    ctx->pc = 0x2CE6BCu;
label_2ce6bc:
    // 0x2ce6bc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce6c0: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x2ce6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2ce6c4: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CE6C4u;
    SET_GPR_U32(ctx, 31, 0x2CE6CCu);
    ctx->pc = 0x2CE6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE6C4u;
    // 0x2ce6c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CE6C4u, 0x2CE6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE6CCu;
label_2ce6cc:
    // 0x2ce6cc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2ce6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_2ce6d0:
    // 0x2ce6d0: 0x3c38021  addu        $s0, $fp, $v1
    ctx->pc = 0x2ce6d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2ce6d4: 0x8e02435c  lw          $v0, 0x435C($s0)
    ctx->pc = 0x2ce6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
    // 0x2ce6d8: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x2ce6d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2ce6dc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CE6DCu;
    {
        const bool branch_taken_0x2ce6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ce6dc) {
            ctx->pc = 0x2CE6E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE6DCu;
            // 0x2ce6e0: 0x93c2001a  lbu         $v0, 0x1A($fp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE6FCu;
            goto label_2ce6fc;
        }
    }
    ctx->pc = 0x2CE6E4u;
    // 0x2ce6e4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2ce6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce6e8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce6ec: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x2ce6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2ce6f0: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CE6F0u;
    SET_GPR_U32(ctx, 31, 0x2CE6F8u);
    ctx->pc = 0x2CE6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE6F0u;
    // 0x2ce6f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CE6F0u, 0x2CE6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE6F8u;
label_2ce6f8:
    // 0x2ce6f8: 0x93c2001a  lbu         $v0, 0x1A($fp)
    ctx->pc = 0x2ce6f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 26)));
label_2ce6fc:
    // 0x2ce6fc: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2ce6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2ce700: 0x248467f8  addiu       $a0, $a0, 0x67F8
    ctx->pc = 0x2ce700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26616));
    // 0x2ce704: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2ce704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce708: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ce708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ce70c: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CE70Cu;
    SET_GPR_U32(ctx, 31, 0x2CE714u);
    ctx->pc = 0x2CE710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE70Cu;
    // 0x2ce710: 0xa3c2001a  sb          $v0, 0x1A($fp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 30), 26), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CE70Cu, 0x2CE714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE714u;
label_2ce714:
    // 0x2ce714: 0x8e024334  lw          $v0, 0x4334($s0)
    ctx->pc = 0x2ce714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17204)));
    // 0x2ce718: 0x10400108  beqz        $v0, . + 4 + (0x108 << 2)
    ctx->pc = 0x2CE718u;
    {
        const bool branch_taken_0x2ce718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE718u;
        // 0x2ce71c: 0x24084b94  addiu       $t0, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce718) {
            ctx->pc = 0x2CEB3Cu;
            goto label_2ceb3c;
        }
    }
    ctx->pc = 0x2CE720u;
    // 0x2ce720: 0x8e034338  lw          $v1, 0x4338($s0)
    ctx->pc = 0x2ce720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2ce724: 0x8e04433c  lw          $a0, 0x433C($s0)
    ctx->pc = 0x2ce724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2ce728: 0x27c20028  addiu       $v0, $fp, 0x28
    ctx->pc = 0x2ce728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
    // 0x2ce72c: 0x682818  mult        $a1, $v1, $t0
    ctx->pc = 0x2ce72cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2ce730: 0x882018  mult        $a0, $a0, $t0
    ctx->pc = 0x2ce730u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ce734: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x2ce734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2ce738: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ce738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ce73c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2ce73cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ce740: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ce740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ce744: 0x2ca300c8  sltiu       $v1, $a1, 0xC8
    ctx->pc = 0x2ce744u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2ce748: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CE748u;
    {
        const bool branch_taken_0x2ce748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE748u;
        // 0x2ce74c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce748) {
            ctx->pc = 0x2CE764u;
            goto label_2ce764;
        }
    }
    ctx->pc = 0x2CE750u;
    // 0x2ce750: 0x171823  negu        $v1, $s7
    ctx->pc = 0x2ce750u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 23)));
    // 0x2ce754: 0xa23818  mult        $a3, $a1, $v0
    ctx->pc = 0x2ce754u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2ce758: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x2ce758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2ce75c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2ce75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2ce760: 0xac433c0c  sw          $v1, 0x3C0C($v0)
    ctx->pc = 0x2ce760u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 15372), GPR_U32(ctx, 3));
label_2ce764:
    // 0x2ce764: 0x2cc200c8  sltiu       $v0, $a2, 0xC8
    ctx->pc = 0x2ce764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2ce768: 0x104000f4  beqz        $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x2CE768u;
    {
        const bool branch_taken_0x2ce768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE768u;
        // 0x2ce76c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce768) {
            ctx->pc = 0x2CEB3Cu;
            goto label_2ceb3c;
        }
    }
    ctx->pc = 0x2CE770u;
    // 0x2ce770: 0x8e034338  lw          $v1, 0x4338($s0)
    ctx->pc = 0x2ce770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2ce774: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x2ce774u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2ce778: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x2ce778u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ce77c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ce77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ce780: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2ce780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2ce784: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x2CE784u;
    {
        const bool branch_taken_0x2ce784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE784u;
        // 0x2ce788: 0xac573c0c  sw          $s7, 0x3C0C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 15372), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce784) {
            ctx->pc = 0x2CEB3Cu;
            goto label_2ceb3c;
        }
    }
    ctx->pc = 0x2CE78Cu;
label_2ce78c:
    // 0x2ce78c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x2ce78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2ce790: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2ce790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2ce794: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ce794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ce798: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x2ce798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ce79c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CE79Cu;
    SET_GPR_U32(ctx, 31, 0x2CE7A4u);
    ctx->pc = 0x2CE7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE79Cu;
    // 0x2ce7a0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CE79Cu, 0x2CE7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE7A4u;
label_2ce7a4:
    // 0x2ce7a4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x2ce7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2ce7a8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2ce7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce7ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ce7acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ce7b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ce7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ce7b4: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x2CE7B4u;
    {
        const bool branch_taken_0x2ce7b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE7B4u;
        // 0x2ce7b8: 0x62b821  addu        $s7, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce7b4) {
            ctx->pc = 0x2CE878u;
            goto label_2ce878;
        }
    }
    ctx->pc = 0x2CE7BCu;
    // 0x2ce7bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2ce7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce7c0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE7C0u;
    SET_GPR_U32(ctx, 31, 0x2CE7C8u);
    ctx->pc = 0x2CE7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE7C0u;
    // 0x2ce7c4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE7C0u, 0x2CE7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE7C8u;
label_2ce7c8:
    // 0x2ce7c8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2ce7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce7cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ce7ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce7d0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE7D0u;
    SET_GPR_U32(ctx, 31, 0x2CE7D8u);
    ctx->pc = 0x2CE7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE7D0u;
    // 0x2ce7d4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE7D0u, 0x2CE7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE7D8u;
label_2ce7d8:
    // 0x2ce7d8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2ce7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce7dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ce7dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce7e0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE7E0u;
    SET_GPR_U32(ctx, 31, 0x2CE7E8u);
    ctx->pc = 0x2CE7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE7E0u;
    // 0x2ce7e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE7E0u, 0x2CE7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE7E8u;
label_2ce7e8:
    // 0x2ce7e8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce7ec: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2ce7ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce7f0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE7F0u;
    SET_GPR_U32(ctx, 31, 0x2CE7F8u);
    ctx->pc = 0x2CE7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE7F0u;
    // 0x2ce7f4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE7F0u, 0x2CE7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE7F8u;
label_2ce7f8:
    // 0x2ce7f8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ce7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce7fc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2ce7fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce800: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE800u;
    SET_GPR_U32(ctx, 31, 0x2CE808u);
    ctx->pc = 0x2CE804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE800u;
    // 0x2ce804: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE800u, 0x2CE808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE808u;
label_2ce808:
    // 0x2ce808: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce80c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2ce80cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce810: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE810u;
    SET_GPR_U32(ctx, 31, 0x2CE818u);
    ctx->pc = 0x2CE814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE810u;
    // 0x2ce814: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE810u, 0x2CE818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE818u;
label_2ce818:
    // 0x2ce818: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ce818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce81c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ce81cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce820: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CE820u;
    SET_GPR_U32(ctx, 31, 0x2CE828u);
    ctx->pc = 0x2CE824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE820u;
    // 0x2ce824: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CE820u, 0x2CE828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE828u;
label_2ce828:
    // 0x2ce828: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2ce828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ce82c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2ce82cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2ce830: 0x2469018  mult        $s2, $s2, $a2
    ctx->pc = 0x2ce830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x2ce834: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2ce834u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2ce838: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ce838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ce83c: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x2ce83cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2ce840: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2ce840u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2ce844: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x2ce844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2ce848: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CE848u;
    {
        const bool branch_taken_0x2ce848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce848) {
            ctx->pc = 0x2CE84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CE848u;
            // 0x2ce84c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CE850u;
            goto label_2ce850;
        }
    }
    ctx->pc = 0x2CE850u;
label_2ce850:
    // 0x2ce850: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x2ce850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2ce854: 0x2168021  addu        $s0, $s0, $s6
    ctx->pc = 0x2ce854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x2ce858: 0x2148023  subu        $s0, $s0, $s4
    ctx->pc = 0x2ce858u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x2ce85c: 0x2138023  subu        $s0, $s0, $s3
    ctx->pc = 0x2ce85cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2ce860: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x2ce860u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2ce864: 0x2038023  subu        $s0, $s0, $v1
    ctx->pc = 0x2ce864u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2ce868: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x2ce868u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ce86c: 0x8012  mflo        $s0
    ctx->pc = 0x2ce86cu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2ce870: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CE870u;
    {
        const bool branch_taken_0x2ce870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE870u;
        // 0x2ce874: 0x2610000a  addiu       $s0, $s0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce870) {
            ctx->pc = 0x2CE87Cu;
            goto label_2ce87c;
        }
    }
    ctx->pc = 0x2CE878u;
label_2ce878:
    // 0x2ce878: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ce878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ce87c:
    // 0x2ce87c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CE87Cu;
    SET_GPR_U32(ctx, 31, 0x2CE884u);
    ctx->pc = 0x2CE880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE87Cu;
    // 0x2ce880: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CE87Cu, 0x2CE884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE884u;
label_2ce884:
    // 0x2ce884: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2ce884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2ce888: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x2CE888u;
    {
        const bool branch_taken_0x2ce888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE888u;
        // 0x2ce88c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce888) {
            ctx->pc = 0x2CE9C0u;
            goto label_2ce9c0;
        }
    }
    ctx->pc = 0x2CE890u;
    // 0x2ce890: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2ce890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce894: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ce894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce898: 0xc0b2eb2  jal         func_2CBAC8
    ctx->pc = 0x2CE898u;
    SET_GPR_U32(ctx, 31, 0x2CE8A0u);
    ctx->pc = 0x2CE89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE898u;
    // 0x2ce89c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAC8u, 0x2CE898u, 0x2CE8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE8A0u;
label_2ce8a0:
    // 0x2ce8a0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2ce8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2ce8a4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2ce8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2ce8a8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2ce8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x2ce8ac: 0x3c38821  addu        $s1, $fp, $v1
    ctx->pc = 0x2ce8acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2ce8b0: 0x8e22434c  lw          $v0, 0x434C($s1)
    ctx->pc = 0x2ce8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17228)));
    // 0x2ce8b4: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2ce8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2ce8b8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2ce8b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ce8bc: 0x144001b8  bnez        $v0, . + 4 + (0x1B8 << 2)
    ctx->pc = 0x2CE8BCu;
    {
        const bool branch_taken_0x2ce8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE8BCu;
        // 0x2ce8c0: 0x24104b94  addiu       $s0, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce8bc) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CE8C4u;
    // 0x2ce8c4: 0x8e244338  lw          $a0, 0x4338($s1)
    ctx->pc = 0x2ce8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2ce8c8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x2ce8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2ce8cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ce8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce8d0: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x2ce8d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ce8d4: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2ce8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2ce8d8: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CE8D8u;
    SET_GPR_U32(ctx, 31, 0x2CE8E0u);
    ctx->pc = 0x2CE8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE8D8u;
    // 0x2ce8dc: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CE8D8u, 0x2CE8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE8E0u;
label_2ce8e0:
    // 0x2ce8e0: 0x8e244338  lw          $a0, 0x4338($s1)
    ctx->pc = 0x2ce8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2ce8e4: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2ce8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2ce8e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ce8e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce8ec: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x2ce8ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ce8f0: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2ce8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2ce8f4: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CE8F4u;
    SET_GPR_U32(ctx, 31, 0x2CE8FCu);
    ctx->pc = 0x2CE8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE8F4u;
    // 0x2ce8f8: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CE8F4u, 0x2CE8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE8FCu;
label_2ce8fc:
    // 0x2ce8fc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2ce8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce900: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce904: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ce904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce908: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CE908u;
    SET_GPR_U32(ctx, 31, 0x2CE910u);
    ctx->pc = 0x2CE90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE908u;
    // 0x2ce90c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CE908u, 0x2CE910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE910u;
label_2ce910:
    // 0x2ce910: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2ce910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ce914: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2ce914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce918: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce91c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CE91Cu;
    SET_GPR_U32(ctx, 31, 0x2CE924u);
    ctx->pc = 0x2CE920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE91Cu;
    // 0x2ce920: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CE91Cu, 0x2CE924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE924u;
label_2ce924:
    // 0x2ce924: 0x8e24433c  lw          $a0, 0x433C($s1)
    ctx->pc = 0x2ce924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17212)));
    // 0x2ce928: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ce928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ce92c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ce92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce930: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x2ce930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ce934: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2ce934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2ce938: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CE938u;
    SET_GPR_U32(ctx, 31, 0x2CE940u);
    ctx->pc = 0x2CE93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE938u;
    // 0x2ce93c: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CE938u, 0x2CE940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE940u;
label_2ce940:
    // 0x2ce940: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2ce940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce944: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2ce944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce948: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ce948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce94c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CE94Cu;
    SET_GPR_U32(ctx, 31, 0x2CE954u);
    ctx->pc = 0x2CE950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE94Cu;
    // 0x2ce950: 0x24060025  addiu       $a2, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CE94Cu, 0x2CE954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE954u;
label_2ce954:
    // 0x2ce954: 0x8e244338  lw          $a0, 0x4338($s1)
    ctx->pc = 0x2ce954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2ce958: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2ce958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2ce95c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ce95cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce960: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x2ce960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ce964: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2ce964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2ce968: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CE968u;
    SET_GPR_U32(ctx, 31, 0x2CE970u);
    ctx->pc = 0x2CE96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE968u;
    // 0x2ce96c: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CE968u, 0x2CE970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE970u;
label_2ce970:
    // 0x2ce970: 0x8e24433c  lw          $a0, 0x433C($s1)
    ctx->pc = 0x2ce970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17212)));
    // 0x2ce974: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x2ce974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2ce978: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ce978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce97c: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x2ce97cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ce980: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2ce980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2ce984: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CE984u;
    SET_GPR_U32(ctx, 31, 0x2CE98Cu);
    ctx->pc = 0x2CE988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE984u;
    // 0x2ce988: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CE984u, 0x2CE98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE98Cu;
label_2ce98c:
    // 0x2ce98c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2ce98cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2ce990: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2ce990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce994: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CE994u;
    SET_GPR_U32(ctx, 31, 0x2CE99Cu);
    ctx->pc = 0x2CE998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE994u;
    // 0x2ce998: 0x24846808  addiu       $a0, $a0, 0x6808 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CE994u, 0x2CE99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE99Cu;
label_2ce99c:
    // 0x2ce99c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2ce99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ce9a0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2ce9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ce9a4: 0xae24434c  sw          $a0, 0x434C($s1)
    ctx->pc = 0x2ce9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17228), GPR_U32(ctx, 4));
    // 0x2ce9a8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x2ce9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x2ce9ac: 0xae234340  sw          $v1, 0x4340($s1)
    ctx->pc = 0x2ce9acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17216), GPR_U32(ctx, 3));
    // 0x2ce9b0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2ce9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2ce9b4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2ce9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce9b8: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x2CE9B8u;
    {
        const bool branch_taken_0x2ce9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE9B8u;
        // 0x2ce9bc: 0xac43174c  sw          $v1, 0x174C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 5964), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce9b8) {
            ctx->pc = 0x2CEB3Cu;
            goto label_2ceb3c;
        }
    }
    ctx->pc = 0x2CE9C0u;
label_2ce9c0:
    // 0x2ce9c0: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x2ce9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2ce9c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ce9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ce9c8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CE9C8u;
    SET_GPR_U32(ctx, 31, 0x2CE9D0u);
    ctx->pc = 0x2CE9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE9C8u;
    // 0x2ce9cc: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CE9C8u, 0x2CE9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE9D0u;
label_2ce9d0:
    // 0x2ce9d0: 0x26030064  addiu       $v1, $s0, 0x64
    ctx->pc = 0x2ce9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x2ce9d4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2ce9d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2ce9d8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2CE9D8u;
    {
        const bool branch_taken_0x2ce9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE9D8u;
        // 0x2ce9dc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce9d8) {
            ctx->pc = 0x2CEA58u;
            goto label_2cea58;
        }
    }
    ctx->pc = 0x2CE9E0u;
    // 0x2ce9e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ce9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce9e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ce9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce9e8: 0xc0b2eb2  jal         func_2CBAC8
    ctx->pc = 0x2CE9E8u;
    SET_GPR_U32(ctx, 31, 0x2CE9F0u);
    ctx->pc = 0x2CE9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE9E8u;
    // 0x2ce9ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAC8u, 0x2CE9E8u, 0x2CE9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE9F0u;
label_2ce9f0:
    // 0x2ce9f0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2ce9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2ce9f4: 0x3c38021  addu        $s0, $fp, $v1
    ctx->pc = 0x2ce9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2ce9f8: 0x8e02434c  lw          $v0, 0x434C($s0)
    ctx->pc = 0x2ce9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17228)));
    // 0x2ce9fc: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2ce9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2cea00: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2cea00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cea04: 0x14400166  bnez        $v0, . + 4 + (0x166 << 2)
    ctx->pc = 0x2CEA04u;
    {
        const bool branch_taken_0x2cea04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cea04) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CEA0Cu;
    // 0x2cea0c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CEA0Cu;
    SET_GPR_U32(ctx, 31, 0x2CEA14u);
    ctx->pc = 0x2CEA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEA0Cu;
    // 0x2cea10: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CEA0Cu, 0x2CEA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEA14u;
label_2cea14:
    // 0x2cea14: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CEA14u;
    {
        const bool branch_taken_0x2cea14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CEA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEA14u;
        // 0x2cea18: 0x8e05433c  lw          $a1, 0x433C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cea14) {
            ctx->pc = 0x2CEA2Cu;
            goto label_2cea2c;
        }
    }
    ctx->pc = 0x2CEA1Cu;
    // 0x2cea1c: 0xc0b2d22  jal         func_2CB488
    ctx->pc = 0x2CEA1Cu;
    SET_GPR_U32(ctx, 31, 0x2CEA24u);
    ctx->pc = 0x2CEA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEA1Cu;
    // 0x2cea20: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB488u, 0x2CEA1Cu, 0x2CEA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEA24u;
label_2cea24:
    // 0x2cea24: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2cea24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2cea28: 0x8e05433c  lw          $a1, 0x433C($s0)
    ctx->pc = 0x2cea28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
label_2cea2c:
    // 0x2cea2c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x2cea2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2cea30: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x2cea30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cea34: 0xc0b2308  jal         func_2C8C20
    ctx->pc = 0x2CEA34u;
    SET_GPR_U32(ctx, 31, 0x2CEA3Cu);
    ctx->pc = 0x2CEA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEA34u;
    // 0x2cea38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2CEA34u, 0x2CEA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEA3Cu;
label_2cea3c:
    // 0x2cea3c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2cea3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cea40: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cea40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cea44: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x2cea44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2cea48: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CEA48u;
    SET_GPR_U32(ctx, 31, 0x2CEA50u);
    ctx->pc = 0x2CEA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEA48u;
    // 0x2cea4c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CEA48u, 0x2CEA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEA50u;
label_2cea50:
    // 0x2cea50: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2CEA50u;
    {
        const bool branch_taken_0x2cea50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEA50u;
        // 0x2cea54: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cea50) {
            ctx->pc = 0x2CEADCu;
            goto label_2ceadc;
        }
    }
    ctx->pc = 0x2CEA58u;
label_2cea58:
    // 0x2cea58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cea58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cea5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cea5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cea60: 0xc0b2eb2  jal         func_2CBAC8
    ctx->pc = 0x2CEA60u;
    SET_GPR_U32(ctx, 31, 0x2CEA68u);
    ctx->pc = 0x2CEA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEA60u;
    // 0x2cea64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAC8u, 0x2CEA60u, 0x2CEA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEA68u;
label_2cea68:
    // 0x2cea68: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2cea68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2cea6c: 0x3c31821  addu        $v1, $fp, $v1
    ctx->pc = 0x2cea6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2cea70: 0x8c62434c  lw          $v0, 0x434C($v1)
    ctx->pc = 0x2cea70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17228)));
    // 0x2cea74: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2cea74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2cea78: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2cea78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cea7c: 0x14400148  bnez        $v0, . + 4 + (0x148 << 2)
    ctx->pc = 0x2CEA7Cu;
    {
        const bool branch_taken_0x2cea7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cea7c) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CEA84u;
    // 0x2cea84: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CEA84u;
    SET_GPR_U32(ctx, 31, 0x2CEA8Cu);
    ctx->pc = 0x2CEA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEA84u;
    // 0x2cea88: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CEA84u, 0x2CEA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEA8Cu;
label_2cea8c:
    // 0x2cea8c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2cea8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cea90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cea90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cea94: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CEA94u;
    SET_GPR_U32(ctx, 31, 0x2CEA9Cu);
    ctx->pc = 0x2CEA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEA94u;
    // 0x2cea98: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CEA94u, 0x2CEA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEA9Cu;
label_2cea9c:
    // 0x2cea9c: 0x244200c0  addiu       $v0, $v0, 0xC0
    ctx->pc = 0x2cea9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x2ceaa0: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2ceaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2ceaa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ceaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ceaa8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2ceaa8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x2ceaac: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x2ceaacu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2ceab0: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2CEAB0u;
    {
        const bool branch_taken_0x2ceab0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEAB0u;
        // 0x2ceab4: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ceab0) {
            ctx->pc = 0x2CEADCu;
            goto label_2ceadc;
        }
    }
    ctx->pc = 0x2CEAB8u;
    // 0x2ceab8: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2ceab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2ceabc: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CEABCu;
    SET_GPR_U32(ctx, 31, 0x2CEAC4u);
    ctx->pc = 0x2CEAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEABCu;
    // 0x2ceac0: 0x24846818  addiu       $a0, $a0, 0x6818 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CEABCu, 0x2CEAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEAC4u;
label_2ceac4:
    // 0x2ceac4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2ceac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ceac8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ceac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceacc: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x2ceaccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2cead0: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CEAD0u;
    SET_GPR_U32(ctx, 31, 0x2CEAD8u);
    ctx->pc = 0x2CEAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEAD0u;
    // 0x2cead4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CEAD0u, 0x2CEAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEAD8u;
label_2cead8:
    // 0x2cead8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2cead8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_2ceadc:
    // 0x2ceadc: 0x3c31821  addu        $v1, $fp, $v1
    ctx->pc = 0x2ceadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2ceae0: 0x8c62434c  lw          $v0, 0x434C($v1)
    ctx->pc = 0x2ceae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17228)));
    // 0x2ceae4: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2ceae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2ceae8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2ceae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ceaec: 0x1440012c  bnez        $v0, . + 4 + (0x12C << 2)
    ctx->pc = 0x2CEAECu;
    {
        const bool branch_taken_0x2ceaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CEAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEAECu;
        // 0x2ceaf0: 0x24024b94  addiu       $v0, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ceaec) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CEAF4u;
    // 0x2ceaf4: 0x8c644338  lw          $a0, 0x4338($v1)
    ctx->pc = 0x2ceaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17208)));
    // 0x2ceaf8: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2ceaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2ceafc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ceafcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ceb00: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2ceb00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ceb04: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2ceb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2ceb08: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CEB08u;
    SET_GPR_U32(ctx, 31, 0x2CEB10u);
    ctx->pc = 0x2CEB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEB08u;
    // 0x2ceb0c: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CEB08u, 0x2CEB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEB10u;
label_2ceb10:
    // 0x2ceb10: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2ceb10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ceb14: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ceb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceb18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ceb18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceb1c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CEB1Cu;
    SET_GPR_U32(ctx, 31, 0x2CEB24u);
    ctx->pc = 0x2CEB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEB1Cu;
    // 0x2ceb20: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CEB1Cu, 0x2CEB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEB24u;
label_2ceb24:
    // 0x2ceb24: 0x93c2001a  lbu         $v0, 0x1A($fp)
    ctx->pc = 0x2ceb24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 26)));
    // 0x2ceb28: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2ceb28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2ceb2c: 0x24846828  addiu       $a0, $a0, 0x6828
    ctx->pc = 0x2ceb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26664));
    // 0x2ceb30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ceb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ceb34: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CEB34u;
    SET_GPR_U32(ctx, 31, 0x2CEB3Cu);
    ctx->pc = 0x2CEB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEB34u;
    // 0x2ceb38: 0xa3c2001a  sb          $v0, 0x1A($fp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 30), 26), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CEB34u, 0x2CEB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEB3Cu;
label_2ceb3c:
    // 0x2ceb3c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2ceb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2ceb40: 0x3c38021  addu        $s0, $fp, $v1
    ctx->pc = 0x2ceb40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x2ceb44: 0x8e02434c  lw          $v0, 0x434C($s0)
    ctx->pc = 0x2ceb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17228)));
    // 0x2ceb48: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2ceb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2ceb4c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2ceb4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ceb50: 0x14400113  bnez        $v0, . + 4 + (0x113 << 2)
    ctx->pc = 0x2CEB50u;
    {
        const bool branch_taken_0x2ceb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ceb50) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CEB58u;
    // 0x2ceb58: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CEB58u;
    SET_GPR_U32(ctx, 31, 0x2CEB60u);
    ctx->pc = 0x2CEB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEB58u;
    // 0x2ceb5c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CEB58u, 0x2CEB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEB60u;
label_2ceb60:
    // 0x2ceb60: 0x1440010f  bnez        $v0, . + 4 + (0x10F << 2)
    ctx->pc = 0x2CEB60u;
    {
        const bool branch_taken_0x2ceb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEB60u;
        // 0x2ceb64: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ceb60) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CEB68u;
    // 0x2ceb68: 0x8e054338  lw          $a1, 0x4338($s0)
    ctx->pc = 0x2ceb68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2ceb6c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2ceb6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ceb70: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CEB70u;
    SET_GPR_U32(ctx, 31, 0x2CEB78u);
    ctx->pc = 0x2CEB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEB70u;
    // 0x2ceb74: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CEB70u, 0x2CEB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEB78u;
label_2ceb78:
    // 0x2ceb78: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x2CEB78u;
    {
        const bool branch_taken_0x2ceb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ceb78) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CEB80u;
label_2ceb80:
    // 0x2ceb80: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CEB80u;
    SET_GPR_U32(ctx, 31, 0x2CEB88u);
    ctx->pc = 0x2CEB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEB80u;
    // 0x2ceb84: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CEB80u, 0x2CEB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEB88u;
label_2ceb88:
    // 0x2ceb88: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2ceb88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2ceb8c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ceb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ceb90: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x2ceb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x2ceb94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ceb94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceb98: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CEB98u;
    SET_GPR_U32(ctx, 31, 0x2CEBA0u);
    ctx->pc = 0x2CEB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEB98u;
    // 0x2ceb9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CEB98u, 0x2CEBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEBA0u;
label_2ceba0:
    // 0x2ceba0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ceba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ceba4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2ceba4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceba8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CEBA8u;
    SET_GPR_U32(ctx, 31, 0x2CEBB0u);
    ctx->pc = 0x2CEBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEBA8u;
    // 0x2cebac: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CEBA8u, 0x2CEBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEBB0u;
label_2cebb0:
    // 0x2cebb0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x2cebb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2cebb4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2cebb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2cebb8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CEBB8u;
    SET_GPR_U32(ctx, 31, 0x2CEBC0u);
    ctx->pc = 0x2CEBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEBB8u;
    // 0x2cebbc: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CEBB8u, 0x2CEBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEBC0u;
label_2cebc0:
    // 0x2cebc0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x2cebc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2cebc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cebc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cebc8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CEBC8u;
    SET_GPR_U32(ctx, 31, 0x2CEBD0u);
    ctx->pc = 0x2CEBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEBC8u;
    // 0x2cebcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CEBC8u, 0x2CEBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEBD0u;
label_2cebd0:
    // 0x2cebd0: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2cebd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cebd4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2cebd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cebd8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CEBD8u;
    SET_GPR_U32(ctx, 31, 0x2CEBE0u);
    ctx->pc = 0x2CEBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEBD8u;
    // 0x2cebdc: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CEBD8u, 0x2CEBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEBE0u;
label_2cebe0:
    // 0x2cebe0: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2cebe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cebe4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2cebe4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cebe8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CEBE8u;
    SET_GPR_U32(ctx, 31, 0x2CEBF0u);
    ctx->pc = 0x2CEBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEBE8u;
    // 0x2cebec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CEBE8u, 0x2CEBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEBF0u;
label_2cebf0:
    // 0x2cebf0: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2cebf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cebf4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2cebf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cebf8: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CEBF8u;
    SET_GPR_U32(ctx, 31, 0x2CEC00u);
    ctx->pc = 0x2CEBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEBF8u;
    // 0x2cebfc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CEBF8u, 0x2CEC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEC00u;
label_2cec00:
    // 0x2cec00: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2cec00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cec04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cec04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cec08: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CEC08u;
    SET_GPR_U32(ctx, 31, 0x2CEC10u);
    ctx->pc = 0x2CEC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEC08u;
    // 0x2cec0c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CEC08u, 0x2CEC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEC10u;
label_2cec10:
    // 0x2cec10: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x2cec10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2cec14: 0x2378821  addu        $s1, $s1, $s7
    ctx->pc = 0x2cec14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 23)));
    // 0x2cec18: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2cec18u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2cec1c: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x2cec1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2cec20: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x2cec20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x2cec24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cec24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cec28: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x2cec28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2cec2c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2cec2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cec30: 0x2278821  addu        $s1, $s1, $a3
    ctx->pc = 0x2cec30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x2cec34: 0x8ec54358  lw          $a1, 0x4358($s6)
    ctx->pc = 0x2cec34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17240)));
    // 0x2cec38: 0x2348823  subu        $s1, $s1, $s4
    ctx->pc = 0x2cec38u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x2cec3c: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x2cec3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x2cec40: 0x2338823  subu        $s1, $s1, $s3
    ctx->pc = 0x2cec40u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x2cec44: 0x28a50028  slti        $a1, $a1, 0x28
    ctx->pc = 0x2cec44u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x2cec48: 0x2328823  subu        $s1, $s1, $s2
    ctx->pc = 0x2cec48u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x2cec4c: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x2cec4cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2cec50: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x2cec50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2cec54: 0x2630001f  addiu       $s0, $s1, 0x1F
    ctx->pc = 0x2cec54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 31));
    // 0x2cec58: 0x223800b  movn        $s0, $s1, $v1
    ctx->pc = 0x2cec58u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x2cec5c: 0x108143  sra         $s0, $s0, 5
    ctx->pc = 0x2cec5cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 5));
    // 0x2cec60: 0x26020097  addiu       $v0, $s0, 0x97
    ctx->pc = 0x2cec60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 151));
    // 0x2cec64: 0x26100057  addiu       $s0, $s0, 0x57
    ctx->pc = 0x2cec64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 87));
    // 0x2cec68: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CEC68u;
    SET_GPR_U32(ctx, 31, 0x2CEC70u);
    ctx->pc = 0x2CEC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEC68u;
    // 0x2cec6c: 0x45800a  movz        $s0, $v0, $a1 (Delay Slot)
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CEC68u, 0x2CEC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEC70u;
label_2cec70:
    // 0x2cec70: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2cec70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cec74: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x2CEC74u;
    {
        const bool branch_taken_0x2cec74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEC74u;
        // 0x2cec78: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cec74) {
            ctx->pc = 0x2CEE1Cu;
            goto label_2cee1c;
        }
    }
    ctx->pc = 0x2CEC7Cu;
    // 0x2cec7c: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x2cec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x2cec80: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CEC80u;
    SET_GPR_U32(ctx, 31, 0x2CEC88u);
    ctx->pc = 0x2CEC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEC80u;
    // 0x2cec84: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CEC80u, 0x2CEC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEC88u;
label_2cec88:
    // 0x2cec88: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2cec88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cec8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cec8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cec90: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CEC90u;
    SET_GPR_U32(ctx, 31, 0x2CEC98u);
    ctx->pc = 0x2CEC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEC90u;
    // 0x2cec94: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CEC90u, 0x2CEC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEC98u;
label_2cec98:
    // 0x2cec98: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2cec98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cec9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cec9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceca0: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CECA0u;
    SET_GPR_U32(ctx, 31, 0x2CECA8u);
    ctx->pc = 0x2CECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CECA0u;
    // 0x2ceca4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CECA0u, 0x2CECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CECA8u;
label_2ceca8:
    // 0x2ceca8: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x2ceca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2cecac: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CECACu;
    {
        const bool branch_taken_0x2cecac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cecac) {
            ctx->pc = 0x2CECB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CECACu;
            // 0x2cecb0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CECB4u;
            goto label_2cecb4;
        }
    }
    ctx->pc = 0x2CECB4u;
label_2cecb4:
    // 0x2cecb4: 0x232001a  div         $zero, $s1, $s2
    ctx->pc = 0x2cecb4u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cecb8: 0x8812  mflo        $s1
    ctx->pc = 0x2cecb8u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x2cecbc: 0x211802a  slt         $s0, $s0, $s1
    ctx->pc = 0x2cecbcu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2cecc0: 0x1200002e  beqz        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2CECC0u;
    {
        const bool branch_taken_0x2cecc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CECC0u;
        // 0x2cecc4: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cecc0) {
            ctx->pc = 0x2CED7Cu;
            goto label_2ced7c;
        }
    }
    ctx->pc = 0x2CECC8u;
    // 0x2cecc8: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CECC8u;
    SET_GPR_U32(ctx, 31, 0x2CECD0u);
    ctx->pc = 0x2CECCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CECC8u;
    // 0x2ceccc: 0x24846838  addiu       $a0, $a0, 0x6838 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CECC8u, 0x2CECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CECD0u;
label_2cecd0:
    // 0x2cecd0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2cecd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cecd4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2cecd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cecd8: 0x8ec54338  lw          $a1, 0x4338($s6)
    ctx->pc = 0x2cecd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17208)));
    // 0x2cecdc: 0xc0b2308  jal         func_2C8C20
    ctx->pc = 0x2CECDCu;
    SET_GPR_U32(ctx, 31, 0x2CECE4u);
    ctx->pc = 0x2CECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CECDCu;
    // 0x2cece0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2CECDCu, 0x2CECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CECE4u;
label_2cece4:
    // 0x2cece4: 0xaed2434c  sw          $s2, 0x434C($s6)
    ctx->pc = 0x2cece4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 17228), GPR_U32(ctx, 18));
    // 0x2cece8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cece8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cecec: 0x8ec54338  lw          $a1, 0x4338($s6)
    ctx->pc = 0x2cececu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17208)));
    // 0x2cecf0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2cecf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cecf4: 0xc0b306a  jal         func_2CC1A8
    ctx->pc = 0x2CECF4u;
    SET_GPR_U32(ctx, 31, 0x2CECFCu);
    ctx->pc = 0x2CECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CECF4u;
    // 0x2cecf8: 0x8fa7001c  lw          $a3, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC1A8u, 0x2CECF4u, 0x2CECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CECFCu;
label_2cecfc:
    // 0x2cecfc: 0x8ec34334  lw          $v1, 0x4334($s6)
    ctx->pc = 0x2cecfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17204)));
    // 0x2ced00: 0x106000a7  beqz        $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x2CED00u;
    {
        const bool branch_taken_0x2ced00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CED00u;
        // 0x2ced04: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ced00) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CED08u;
    // 0x2ced08: 0x8ec4433c  lw          $a0, 0x433C($s6)
    ctx->pc = 0x2ced08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17212)));
    // 0x2ced0c: 0x24054b94  addiu       $a1, $zero, 0x4B94
    ctx->pc = 0x2ced0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2ced10: 0x8ec24338  lw          $v0, 0x4338($s6)
    ctx->pc = 0x2ced10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17208)));
    // 0x2ced14: 0x27c30028  addiu       $v1, $fp, 0x28
    ctx->pc = 0x2ced14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
    // 0x2ced18: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x2ced18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ced1c: 0x452818  mult        $a1, $v0, $a1
    ctx->pc = 0x2ced1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2ced20: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x2ced20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2ced24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ced24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ced28: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ced28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ced2c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2ced2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ced30: 0x2ca200c8  sltiu       $v0, $a1, 0xC8
    ctx->pc = 0x2ced30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2ced34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CED34u;
    {
        const bool branch_taken_0x2ced34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CED34u;
        // 0x2ced38: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ced34) {
            ctx->pc = 0x2CED50u;
            goto label_2ced50;
        }
    }
    ctx->pc = 0x2CED3Cu;
    // 0x2ced3c: 0x171823  negu        $v1, $s7
    ctx->pc = 0x2ced3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 23)));
    // 0x2ced40: 0xa23818  mult        $a3, $a1, $v0
    ctx->pc = 0x2ced40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2ced44: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x2ced44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x2ced48: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2ced48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2ced4c: 0xac433c0c  sw          $v1, 0x3C0C($v0)
    ctx->pc = 0x2ced4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 15372), GPR_U32(ctx, 3));
label_2ced50:
    // 0x2ced50: 0x2cc200c8  sltiu       $v0, $a2, 0xC8
    ctx->pc = 0x2ced50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2ced54: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x2CED54u;
    {
        const bool branch_taken_0x2ced54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CED54u;
        // 0x2ced58: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ced54) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CED5Cu;
    // 0x2ced5c: 0x8ec34338  lw          $v1, 0x4338($s6)
    ctx->pc = 0x2ced5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17208)));
    // 0x2ced60: 0x24044b94  addiu       $a0, $zero, 0x4B94
    ctx->pc = 0x2ced60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2ced64: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x2ced64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2ced68: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2ced68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ced6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ced6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ced70: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2ced70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2ced74: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x2CED74u;
    {
        const bool branch_taken_0x2ced74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CED74u;
        // 0x2ced78: 0xac573c0c  sw          $s7, 0x3C0C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 15372), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ced74) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CED7Cu;
label_2ced7c:
    // 0x2ced7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ced7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ced80: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ced80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ced84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ced84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ced88: 0xc0b2eb2  jal         func_2CBAC8
    ctx->pc = 0x2CED88u;
    SET_GPR_U32(ctx, 31, 0x2CED90u);
    ctx->pc = 0x2CED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CED88u;
    // 0x2ced8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAC8u, 0x2CED88u, 0x2CED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CED90u;
label_2ced90:
    // 0x2ced90: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2ced90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ced94: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x2ced94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x2ced98: 0x8ec2434c  lw          $v0, 0x434C($s6)
    ctx->pc = 0x2ced98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17228)));
    // 0x2ced9c: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2ced9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2ceda0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2ceda0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ceda4: 0x1440007e  bnez        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x2CEDA4u;
    {
        const bool branch_taken_0x2ceda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CEDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEDA4u;
        // 0x2ceda8: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ceda4) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CEDACu;
    // 0x2cedac: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CEDACu;
    SET_GPR_U32(ctx, 31, 0x2CEDB4u);
    ctx->pc = 0x2CEDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEDACu;
    // 0x2cedb0: 0x24846848  addiu       $a0, $a0, 0x6848 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CEDACu, 0x2CEDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEDB4u;
label_2cedb4:
    // 0x2cedb4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2cedb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cedb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2cedb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cedbc: 0x8ec54338  lw          $a1, 0x4338($s6)
    ctx->pc = 0x2cedbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17208)));
    // 0x2cedc0: 0xc0b2308  jal         func_2C8C20
    ctx->pc = 0x2CEDC0u;
    SET_GPR_U32(ctx, 31, 0x2CEDC8u);
    ctx->pc = 0x2CEDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEDC0u;
    // 0x2cedc4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2CEDC0u, 0x2CEDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEDC8u;
label_2cedc8:
    // 0x2cedc8: 0x8ec44338  lw          $a0, 0x4338($s6)
    ctx->pc = 0x2cedc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17208)));
    // 0x2cedcc: 0x24074b94  addiu       $a3, $zero, 0x4B94
    ctx->pc = 0x2cedccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cedd0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2cedd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2cedd4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cedd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cedd8: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x2cedd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ceddc: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2ceddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cede0: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CEDE0u;
    SET_GPR_U32(ctx, 31, 0x2CEDE8u);
    ctx->pc = 0x2CEDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEDE0u;
    // 0x2cede4: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CEDE0u, 0x2CEDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEDE8u;
label_2cede8:
    // 0x2cede8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2cede8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cedec: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cedecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cedf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cedf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cedf4: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CEDF4u;
    SET_GPR_U32(ctx, 31, 0x2CEDFCu);
    ctx->pc = 0x2CEDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEDF4u;
    // 0x2cedf8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CEDF4u, 0x2CEDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEDFCu;
label_2cedfc:
    // 0x2cedfc: 0x93c2001a  lbu         $v0, 0x1A($fp)
    ctx->pc = 0x2cedfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 26)));
    // 0x2cee00: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cee00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cee04: 0x24846828  addiu       $a0, $a0, 0x6828
    ctx->pc = 0x2cee04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26664));
    // 0x2cee08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2cee08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2cee0c: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CEE0Cu;
    SET_GPR_U32(ctx, 31, 0x2CEE14u);
    ctx->pc = 0x2CEE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE0Cu;
    // 0x2cee10: 0xa3c2001a  sb          $v0, 0x1A($fp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 30), 26), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CEE0Cu, 0x2CEE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE14u;
label_2cee14:
    // 0x2cee14: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x2CEE14u;
    {
        const bool branch_taken_0x2cee14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cee14) {
            ctx->pc = 0x2CEFA0u;
            goto label_2cefa0;
        }
    }
    ctx->pc = 0x2CEE1Cu;
label_2cee1c:
    // 0x2cee1c: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CEE1Cu;
    SET_GPR_U32(ctx, 31, 0x2CEE24u);
    ctx->pc = 0x2CEE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE1Cu;
    // 0x2cee20: 0x24846858  addiu       $a0, $a0, 0x6858 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CEE1Cu, 0x2CEE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE24u;
label_2cee24:
    // 0x2cee24: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2cee24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cee28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2cee28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cee2c: 0x8ec54338  lw          $a1, 0x4338($s6)
    ctx->pc = 0x2cee2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17208)));
    // 0x2cee30: 0xc0b2308  jal         func_2C8C20
    ctx->pc = 0x2CEE30u;
    SET_GPR_U32(ctx, 31, 0x2CEE38u);
    ctx->pc = 0x2CEE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE30u;
    // 0x2cee34: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2CEE30u, 0x2CEE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE38u;
label_2cee38:
    // 0x2cee38: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CEE38u;
    SET_GPR_U32(ctx, 31, 0x2CEE40u);
    ctx->pc = 0x2CEE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE38u;
    // 0x2cee3c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CEE38u, 0x2CEE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE40u;
label_2cee40:
    // 0x2cee40: 0x24500002  addiu       $s0, $v0, 0x2
    ctx->pc = 0x2cee40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2cee44: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2cee44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cee48: 0x10b823  negu        $s7, $s0
    ctx->pc = 0x2cee48u;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x2cee4c: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x2cee4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cee50: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cee50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cee54: 0xc0b2eb2  jal         func_2CBAC8
    ctx->pc = 0x2CEE54u;
    SET_GPR_U32(ctx, 31, 0x2CEE5Cu);
    ctx->pc = 0x2CEE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE54u;
    // 0x2cee58: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAC8u, 0x2CEE54u, 0x2CEE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE5Cu;
label_2cee5c:
    // 0x2cee5c: 0x8ec3434c  lw          $v1, 0x434C($s6)
    ctx->pc = 0x2cee5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17228)));
    // 0x2cee60: 0x2463fff5  addiu       $v1, $v1, -0xB
    ctx->pc = 0x2cee60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967285));
    // 0x2cee64: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x2cee64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cee68: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x2CEE68u;
    {
        const bool branch_taken_0x2cee68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CEE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEE68u;
        // 0x2cee6c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cee68) {
            ctx->pc = 0x2CEF88u;
            goto label_2cef88;
        }
    }
    ctx->pc = 0x2CEE70u;
    // 0x2cee70: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2cee70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cee74: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cee74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cee78: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2cee78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cee7c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CEE7Cu;
    SET_GPR_U32(ctx, 31, 0x2CEE84u);
    ctx->pc = 0x2CEE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEE7Cu;
    // 0x2cee80: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CEE7Cu, 0x2CEE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEE84u;
label_2cee84:
    // 0x2cee84: 0x8ec34338  lw          $v1, 0x4338($s6)
    ctx->pc = 0x2cee84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17208)));
    // 0x2cee88: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cee88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cee8c: 0x27c8007c  addiu       $t0, $fp, 0x7C
    ctx->pc = 0x2cee8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 124));
    // 0x2cee90: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x2cee90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2cee94: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2cee94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cee98: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cee98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cee9c: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x2cee9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2ceea0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2ceea0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ceea4: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x2ceea4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2ceea8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x2ceea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2ceeac: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x2ceeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x2ceeb0: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CEEB0u;
    SET_GPR_U32(ctx, 31, 0x2CEEB8u);
    ctx->pc = 0x2CEEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEEB0u;
    // 0x2ceeb4: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CEEB0u, 0x2CEEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEEB8u;
label_2ceeb8:
    // 0x2ceeb8: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x2ceeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2ceebc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2ceebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ceec0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ceec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceec4: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CEEC4u;
    SET_GPR_U32(ctx, 31, 0x2CEECCu);
    ctx->pc = 0x2CEEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEEC4u;
    // 0x2ceec8: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CEEC4u, 0x2CEECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEECCu;
label_2ceecc:
    // 0x2ceecc: 0x8ec4433c  lw          $a0, 0x433C($s6)
    ctx->pc = 0x2ceeccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17212)));
    // 0x2ceed0: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2ceed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2ceed4: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x2ceed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x2ceed8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ceed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ceedc: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x2ceedcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ceee0: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2ceee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2ceee4: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CEEE4u;
    SET_GPR_U32(ctx, 31, 0x2CEEECu);
    ctx->pc = 0x2CEEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEEE4u;
    // 0x2ceee8: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CEEE4u, 0x2CEEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEEECu;
label_2ceeec:
    // 0x2ceeec: 0x8ec5433c  lw          $a1, 0x433C($s6)
    ctx->pc = 0x2ceeecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17212)));
    // 0x2ceef0: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x2ceef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2ceef4: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x2ceef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2ceef8: 0xc0b2308  jal         func_2C8C20
    ctx->pc = 0x2CEEF8u;
    SET_GPR_U32(ctx, 31, 0x2CEF00u);
    ctx->pc = 0x2CEEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEEF8u;
    // 0x2ceefc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8C20u, 0x2CEEF8u, 0x2CEF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEF00u;
label_2cef00:
    // 0x2cef00: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2cef00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2cef04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cef04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cef08: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CEF08u;
    SET_GPR_U32(ctx, 31, 0x2CEF10u);
    ctx->pc = 0x2CEF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEF08u;
    // 0x2cef0c: 0x2484df70  addiu       $a0, $a0, -0x2090 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CEF08u, 0x2CEF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEF10u;
label_2cef10:
    // 0x2cef10: 0x8ec24334  lw          $v0, 0x4334($s6)
    ctx->pc = 0x2cef10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17204)));
    // 0x2cef14: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2CEF14u;
    {
        const bool branch_taken_0x2cef14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEF14u;
        // 0x2cef18: 0x24054b94  addiu       $a1, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cef14) {
            ctx->pc = 0x2CEF84u;
            goto label_2cef84;
        }
    }
    ctx->pc = 0x2CEF1Cu;
    // 0x2cef1c: 0x8ec4433c  lw          $a0, 0x433C($s6)
    ctx->pc = 0x2cef1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17212)));
    // 0x2cef20: 0x8ec24338  lw          $v0, 0x4338($s6)
    ctx->pc = 0x2cef20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17208)));
    // 0x2cef24: 0x27c30028  addiu       $v1, $fp, 0x28
    ctx->pc = 0x2cef24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 40));
    // 0x2cef28: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x2cef28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cef2c: 0x452818  mult        $a1, $v0, $a1
    ctx->pc = 0x2cef2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2cef30: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x2cef30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2cef34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2cef34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2cef38: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2cef38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2cef3c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cef3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cef40: 0x2c6200c8  sltiu       $v0, $v1, 0xC8
    ctx->pc = 0x2cef40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2cef44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CEF44u;
    {
        const bool branch_taken_0x2cef44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEF44u;
        // 0x2cef48: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cef44) {
            ctx->pc = 0x2CEF5Cu;
            goto label_2cef5c;
        }
    }
    ctx->pc = 0x2CEF4Cu;
    // 0x2cef4c: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x2cef4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x2cef50: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x2cef50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2cef54: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2cef54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2cef58: 0xac503c0c  sw          $s0, 0x3C0C($v0)
    ctx->pc = 0x2cef58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 15372), GPR_U32(ctx, 16));
label_2cef5c:
    // 0x2cef5c: 0x2ca200c8  sltiu       $v0, $a1, 0xC8
    ctx->pc = 0x2cef5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2cef60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CEF60u;
    {
        const bool branch_taken_0x2cef60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEF60u;
        // 0x2cef64: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cef60) {
            ctx->pc = 0x2CEF84u;
            goto label_2cef84;
        }
    }
    ctx->pc = 0x2CEF68u;
    // 0x2cef68: 0x8ec34338  lw          $v1, 0x4338($s6)
    ctx->pc = 0x2cef68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 17208)));
    // 0x2cef6c: 0x24044b94  addiu       $a0, $zero, 0x4B94
    ctx->pc = 0x2cef6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cef70: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x2cef70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cef74: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2cef74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cef78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cef78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cef7c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2cef7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2cef80: 0xac573c0c  sw          $s7, 0x3C0C($v0)
    ctx->pc = 0x2cef80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 15372), GPR_U32(ctx, 23));
label_2cef84:
    // 0x2cef84: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cef84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cef88:
    // 0x2cef88: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2cef88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2cef8c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x2cef8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2cef90: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2cef90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cef94: 0x8c454338  lw          $a1, 0x4338($v0)
    ctx->pc = 0x2cef94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x2cef98: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CEF98u;
    SET_GPR_U32(ctx, 31, 0x2CEFA0u);
    ctx->pc = 0x2CEF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEF98u;
    // 0x2cef9c: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CEF98u, 0x2CEFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEFA0u;
label_2cefa0:
    // 0x2cefa0: 0xc0b2c7a  jal         func_2CB1E8
    ctx->pc = 0x2CEFA0u;
    SET_GPR_U32(ctx, 31, 0x2CEFA8u);
    ctx->pc = 0x2CEFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEFA0u;
    // 0x2cefa4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB1E8u, 0x2CEFA0u, 0x2CEFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEFA8u;
label_2cefa8:
    // 0x2cefa8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x2cefa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2cefac: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2cefacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2cefb0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2cefb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2cefb4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2cefb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2cefb8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2cefb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2cefbc: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2cefbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2cefc0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2cefc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2cefc4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2cefc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2cefc8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x2cefc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cefcc: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x2cefccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cefd0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2cefd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cefd4: 0x3e00008  jr          $ra
    ctx->pc = 0x2CEFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CEFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEFD4u;
        // 0x2cefd8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CEFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CEFDCu;
    // 0x2cefdc: 0x0  nop
    ctx->pc = 0x2cefdcu;
    // NOP
}
