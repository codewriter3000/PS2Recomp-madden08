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

// Function: sub_003CF010
// Address: 0x3cf010 - 0x3cf270
void sub_003CF010_0x3cf010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CF010_0x3cf010");
#endif

    switch (ctx->pc) {
        case 0x3cf010u: goto label_3cf010;
        case 0x3cf014u: goto label_3cf014;
        case 0x3cf018u: goto label_3cf018;
        case 0x3cf01cu: goto label_3cf01c;
        case 0x3cf020u: goto label_3cf020;
        case 0x3cf024u: goto label_3cf024;
        case 0x3cf028u: goto label_3cf028;
        case 0x3cf02cu: goto label_3cf02c;
        case 0x3cf030u: goto label_3cf030;
        case 0x3cf034u: goto label_3cf034;
        case 0x3cf038u: goto label_3cf038;
        case 0x3cf03cu: goto label_3cf03c;
        case 0x3cf040u: goto label_3cf040;
        case 0x3cf044u: goto label_3cf044;
        case 0x3cf048u: goto label_3cf048;
        case 0x3cf04cu: goto label_3cf04c;
        case 0x3cf050u: goto label_3cf050;
        case 0x3cf054u: goto label_3cf054;
        case 0x3cf058u: goto label_3cf058;
        case 0x3cf05cu: goto label_3cf05c;
        case 0x3cf060u: goto label_3cf060;
        case 0x3cf064u: goto label_3cf064;
        case 0x3cf068u: goto label_3cf068;
        case 0x3cf06cu: goto label_3cf06c;
        case 0x3cf070u: goto label_3cf070;
        case 0x3cf074u: goto label_3cf074;
        case 0x3cf078u: goto label_3cf078;
        case 0x3cf07cu: goto label_3cf07c;
        case 0x3cf080u: goto label_3cf080;
        case 0x3cf084u: goto label_3cf084;
        case 0x3cf088u: goto label_3cf088;
        case 0x3cf08cu: goto label_3cf08c;
        case 0x3cf090u: goto label_3cf090;
        case 0x3cf094u: goto label_3cf094;
        case 0x3cf098u: goto label_3cf098;
        case 0x3cf09cu: goto label_3cf09c;
        case 0x3cf0a0u: goto label_3cf0a0;
        case 0x3cf0a4u: goto label_3cf0a4;
        case 0x3cf0a8u: goto label_3cf0a8;
        case 0x3cf0acu: goto label_3cf0ac;
        case 0x3cf0b0u: goto label_3cf0b0;
        case 0x3cf0b4u: goto label_3cf0b4;
        case 0x3cf0b8u: goto label_3cf0b8;
        case 0x3cf0bcu: goto label_3cf0bc;
        case 0x3cf0c0u: goto label_3cf0c0;
        case 0x3cf0c4u: goto label_3cf0c4;
        case 0x3cf0c8u: goto label_3cf0c8;
        case 0x3cf0ccu: goto label_3cf0cc;
        case 0x3cf0d0u: goto label_3cf0d0;
        case 0x3cf0d4u: goto label_3cf0d4;
        case 0x3cf0d8u: goto label_3cf0d8;
        case 0x3cf0dcu: goto label_3cf0dc;
        case 0x3cf0e0u: goto label_3cf0e0;
        case 0x3cf0e4u: goto label_3cf0e4;
        case 0x3cf0e8u: goto label_3cf0e8;
        case 0x3cf0ecu: goto label_3cf0ec;
        case 0x3cf0f0u: goto label_3cf0f0;
        case 0x3cf0f4u: goto label_3cf0f4;
        case 0x3cf0f8u: goto label_3cf0f8;
        case 0x3cf0fcu: goto label_3cf0fc;
        case 0x3cf100u: goto label_3cf100;
        case 0x3cf104u: goto label_3cf104;
        case 0x3cf108u: goto label_3cf108;
        case 0x3cf10cu: goto label_3cf10c;
        case 0x3cf110u: goto label_3cf110;
        case 0x3cf114u: goto label_3cf114;
        case 0x3cf118u: goto label_3cf118;
        case 0x3cf11cu: goto label_3cf11c;
        case 0x3cf120u: goto label_3cf120;
        case 0x3cf124u: goto label_3cf124;
        case 0x3cf128u: goto label_3cf128;
        case 0x3cf12cu: goto label_3cf12c;
        case 0x3cf130u: goto label_3cf130;
        case 0x3cf134u: goto label_3cf134;
        case 0x3cf138u: goto label_3cf138;
        case 0x3cf13cu: goto label_3cf13c;
        case 0x3cf140u: goto label_3cf140;
        case 0x3cf144u: goto label_3cf144;
        case 0x3cf148u: goto label_3cf148;
        case 0x3cf14cu: goto label_3cf14c;
        case 0x3cf150u: goto label_3cf150;
        case 0x3cf154u: goto label_3cf154;
        case 0x3cf158u: goto label_3cf158;
        case 0x3cf15cu: goto label_3cf15c;
        case 0x3cf160u: goto label_3cf160;
        case 0x3cf164u: goto label_3cf164;
        case 0x3cf168u: goto label_3cf168;
        case 0x3cf16cu: goto label_3cf16c;
        case 0x3cf170u: goto label_3cf170;
        case 0x3cf174u: goto label_3cf174;
        case 0x3cf178u: goto label_3cf178;
        case 0x3cf17cu: goto label_3cf17c;
        case 0x3cf180u: goto label_3cf180;
        case 0x3cf184u: goto label_3cf184;
        case 0x3cf188u: goto label_3cf188;
        case 0x3cf18cu: goto label_3cf18c;
        case 0x3cf190u: goto label_3cf190;
        case 0x3cf194u: goto label_3cf194;
        case 0x3cf198u: goto label_3cf198;
        case 0x3cf19cu: goto label_3cf19c;
        case 0x3cf1a0u: goto label_3cf1a0;
        case 0x3cf1a4u: goto label_3cf1a4;
        case 0x3cf1a8u: goto label_3cf1a8;
        case 0x3cf1acu: goto label_3cf1ac;
        case 0x3cf1b0u: goto label_3cf1b0;
        case 0x3cf1b4u: goto label_3cf1b4;
        case 0x3cf1b8u: goto label_3cf1b8;
        case 0x3cf1bcu: goto label_3cf1bc;
        case 0x3cf1c0u: goto label_3cf1c0;
        case 0x3cf1c4u: goto label_3cf1c4;
        case 0x3cf1c8u: goto label_3cf1c8;
        case 0x3cf1ccu: goto label_3cf1cc;
        case 0x3cf1d0u: goto label_3cf1d0;
        case 0x3cf1d4u: goto label_3cf1d4;
        case 0x3cf1d8u: goto label_3cf1d8;
        case 0x3cf1dcu: goto label_3cf1dc;
        case 0x3cf1e0u: goto label_3cf1e0;
        case 0x3cf1e4u: goto label_3cf1e4;
        case 0x3cf1e8u: goto label_3cf1e8;
        case 0x3cf1ecu: goto label_3cf1ec;
        case 0x3cf1f0u: goto label_3cf1f0;
        case 0x3cf1f4u: goto label_3cf1f4;
        case 0x3cf1f8u: goto label_3cf1f8;
        case 0x3cf1fcu: goto label_3cf1fc;
        case 0x3cf200u: goto label_3cf200;
        case 0x3cf204u: goto label_3cf204;
        case 0x3cf208u: goto label_3cf208;
        case 0x3cf20cu: goto label_3cf20c;
        case 0x3cf210u: goto label_3cf210;
        case 0x3cf214u: goto label_3cf214;
        case 0x3cf218u: goto label_3cf218;
        case 0x3cf21cu: goto label_3cf21c;
        case 0x3cf220u: goto label_3cf220;
        case 0x3cf224u: goto label_3cf224;
        case 0x3cf228u: goto label_3cf228;
        case 0x3cf22cu: goto label_3cf22c;
        case 0x3cf230u: goto label_3cf230;
        case 0x3cf234u: goto label_3cf234;
        case 0x3cf238u: goto label_3cf238;
        case 0x3cf23cu: goto label_3cf23c;
        case 0x3cf240u: goto label_3cf240;
        case 0x3cf244u: goto label_3cf244;
        case 0x3cf248u: goto label_3cf248;
        case 0x3cf24cu: goto label_3cf24c;
        case 0x3cf250u: goto label_3cf250;
        case 0x3cf254u: goto label_3cf254;
        case 0x3cf258u: goto label_3cf258;
        case 0x3cf25cu: goto label_3cf25c;
        case 0x3cf260u: goto label_3cf260;
        case 0x3cf264u: goto label_3cf264;
        case 0x3cf268u: goto label_3cf268;
        case 0x3cf26cu: goto label_3cf26c;
        default: break;
    }

    ctx->pc = 0x3cf010u;

label_3cf010:
    // 0x3cf010: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cf010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cf014:
    // 0x3cf014: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cf014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cf018:
    // 0x3cf018: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3cf018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf01c:
    // 0x3cf01c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cf01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cf020:
    // 0x3cf020: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cf020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cf024:
    // 0x3cf024: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3cf024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cf028:
    // 0x3cf028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf02c:
    // 0x3cf02c: 0xc115cd0  jal         func_457340
label_3cf030:
    if (ctx->pc == 0x3CF030u) {
        ctx->pc = 0x3CF030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF02Cu;
        // 0x3cf030: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF034u;
        goto label_3cf034;
    }
    ctx->pc = 0x3CF02Cu;
    SET_GPR_U32(ctx, 31, 0x3CF034u);
    ctx->pc = 0x3CF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF02Cu;
    // 0x3cf030: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CF02Cu, 0x3CF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF034u;
label_3cf034:
    // 0x3cf034: 0xc1197a4  jal         func_465E90
label_3cf038:
    if (ctx->pc == 0x3CF038u) {
        ctx->pc = 0x3CF038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF034u;
        // 0x3cf038: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF03Cu;
        goto label_3cf03c;
    }
    ctx->pc = 0x3CF034u;
    SET_GPR_U32(ctx, 31, 0x3CF03Cu);
    ctx->pc = 0x3CF038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF034u;
    // 0x3cf038: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CF034u, 0x3CF03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF03Cu;
label_3cf03c:
    // 0x3cf03c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cf03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cf040:
    // 0x3cf040: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cf040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cf044:
    // 0x3cf044: 0x24634150  addiu       $v1, $v1, 0x4150
    ctx->pc = 0x3cf044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16720));
label_3cf048:
    // 0x3cf048: 0x24424180  addiu       $v0, $v0, 0x4180
    ctx->pc = 0x3cf048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16768));
label_3cf04c:
    // 0x3cf04c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3cf04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cf050:
    // 0x3cf050: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x3cf050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_3cf054:
    // 0x3cf054: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x3cf054u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_3cf058:
    // 0x3cf058: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3cf058u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3cf05c:
    // 0x3cf05c: 0xae440010  sw          $a0, 0x10($s2)
    ctx->pc = 0x3cf05cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 4));
label_3cf060:
    // 0x3cf060: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cf060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cf064:
    // 0x3cf064: 0xc0f2f48  jal         func_3CBD20
label_3cf068:
    if (ctx->pc == 0x3CF068u) {
        ctx->pc = 0x3CF068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF064u;
        // 0x3cf068: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF06Cu;
        goto label_3cf06c;
    }
    ctx->pc = 0x3CF064u;
    SET_GPR_U32(ctx, 31, 0x3CF06Cu);
    ctx->pc = 0x3CF068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF064u;
    // 0x3cf068: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD20u, 0x3CF064u, 0x3CF06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF06Cu;
label_3cf06c:
    // 0x3cf06c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cf06cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cf070:
    // 0x3cf070: 0xc115d28  jal         func_4574A0
label_3cf074:
    if (ctx->pc == 0x3CF074u) {
        ctx->pc = 0x3CF074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF070u;
        // 0x3cf074: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF078u;
        goto label_3cf078;
    }
    ctx->pc = 0x3CF070u;
    SET_GPR_U32(ctx, 31, 0x3CF078u);
    ctx->pc = 0x3CF074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF070u;
    // 0x3cf074: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CF070u, 0x3CF078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF078u;
label_3cf078:
    // 0x3cf078: 0x3c06003d  lui         $a2, 0x3D
    ctx->pc = 0x3cf078u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)61 << 16));
label_3cf07c:
    // 0x3cf07c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cf07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cf080:
    // 0x3cf080: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3cf080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cf084:
    // 0x3cf084: 0x24c6f1b0  addiu       $a2, $a2, -0xE50
    ctx->pc = 0x3cf084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963632));
label_3cf088:
    // 0x3cf088: 0xc0f986c  jal         func_3E61B0
label_3cf08c:
    if (ctx->pc == 0x3CF08Cu) {
        ctx->pc = 0x3CF08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF088u;
        // 0x3cf08c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF090u;
        goto label_3cf090;
    }
    ctx->pc = 0x3CF088u;
    SET_GPR_U32(ctx, 31, 0x3CF090u);
    ctx->pc = 0x3CF08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF088u;
    // 0x3cf08c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E61B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E61B0u, 0x3CF088u, 0x3CF090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF090u;
label_3cf090:
    // 0x3cf090: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3cf094:
    if (ctx->pc == 0x3CF094u) {
        ctx->pc = 0x3CF094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF090u;
        // 0x3cf094: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF098u;
        goto label_3cf098;
    }
    ctx->pc = 0x3CF090u;
    {
        const bool branch_taken_0x3cf090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF090u;
        // 0x3cf094: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf090) {
            ctx->pc = 0x3CF09Cu;
            goto label_3cf09c;
        }
    }
    ctx->pc = 0x3CF098u;
label_3cf098:
    // 0x3cf098: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x3cf098u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_3cf09c:
    // 0x3cf09c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cf09cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cf0a0:
    // 0x3cf0a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cf0a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cf0a4:
    // 0x3cf0a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cf0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cf0a8:
    // 0x3cf0a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cf0a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf0ac:
    // 0x3cf0ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf0b0:
    // 0x3cf0b0: 0x3e00008  jr          $ra
label_3cf0b4:
    if (ctx->pc == 0x3CF0B4u) {
        ctx->pc = 0x3CF0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0B0u;
        // 0x3cf0b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF0B8u;
        goto label_3cf0b8;
    }
    ctx->pc = 0x3CF0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0B0u;
        // 0x3cf0b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF0B8u;
label_3cf0b8:
    // 0x3cf0b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cf0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cf0bc:
    // 0x3cf0bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cf0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cf0c0:
    // 0x3cf0c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cf0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cf0c4:
    // 0x3cf0c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf0c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf0c8:
    // 0x3cf0c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf0cc:
    // 0x3cf0cc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3cf0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3cf0d0:
    // 0x3cf0d0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cf0d4:
    if (ctx->pc == 0x3CF0D4u) {
        ctx->pc = 0x3CF0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0D0u;
        // 0x3cf0d4: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF0D8u;
        goto label_3cf0d8;
    }
    ctx->pc = 0x3CF0D0u;
    {
        const bool branch_taken_0x3cf0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0D0u;
        // 0x3cf0d4: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf0d0) {
            ctx->pc = 0x3CF0F8u;
            goto label_3cf0f8;
        }
    }
    ctx->pc = 0x3CF0D8u;
label_3cf0d8:
    // 0x3cf0d8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf0dc:
    // 0x3cf0dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf0e0:
    // 0x3cf0e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cf0e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf0e4:
    // 0x3cf0e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf0e8:
    // 0x3cf0e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf0e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf0ec:
    // 0x3cf0ec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf0f0:
    // 0x3cf0f0: 0x60f809  jalr        $v1
label_3cf0f4:
    if (ctx->pc == 0x3CF0F4u) {
        ctx->pc = 0x3CF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0F0u;
        // 0x3cf0f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF0F8u;
        goto label_3cf0f8;
    }
    ctx->pc = 0x3CF0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF0F8u);
        ctx->pc = 0x3CF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0F0u;
        // 0x3cf0f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF0F0u, 0x3CF0F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF0F8u;
label_3cf0f8:
    // 0x3cf0f8: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3cf0fc:
    if (ctx->pc == 0x3CF0FCu) {
        ctx->pc = 0x3CF0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0F8u;
        // 0x3cf0fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF100u;
        goto label_3cf100;
    }
    ctx->pc = 0x3CF0F8u;
    {
        const bool branch_taken_0x3cf0f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CF0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF0F8u;
        // 0x3cf0fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf0f8) {
            ctx->pc = 0x3CF10Cu;
            goto label_3cf10c;
        }
    }
    ctx->pc = 0x3CF100u;
label_3cf100:
    // 0x3cf100: 0xc115d3c  jal         func_4574F0
label_3cf104:
    if (ctx->pc == 0x3CF104u) {
        ctx->pc = 0x3CF104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF100u;
        // 0x3cf104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF108u;
        goto label_3cf108;
    }
    ctx->pc = 0x3CF100u;
    SET_GPR_U32(ctx, 31, 0x3CF108u);
    ctx->pc = 0x3CF104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF100u;
    // 0x3cf104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF100u, 0x3CF108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF108u;
label_3cf108:
    // 0x3cf108: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cf108u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cf10c:
    // 0x3cf10c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cf10cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cf110:
    // 0x3cf110: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cf110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf114:
    // 0x3cf114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf118:
    // 0x3cf118: 0x3e00008  jr          $ra
label_3cf11c:
    if (ctx->pc == 0x3CF11Cu) {
        ctx->pc = 0x3CF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF118u;
        // 0x3cf11c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF120u;
        goto label_3cf120;
    }
    ctx->pc = 0x3CF118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF118u;
        // 0x3cf11c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF120u;
label_3cf120:
    // 0x3cf120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf124:
    // 0x3cf124: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cf124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cf128:
    // 0x3cf128: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf12c:
    // 0x3cf12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf130:
    // 0x3cf130: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf134:
    // 0x3cf134: 0xc0f2f48  jal         func_3CBD20
label_3cf138:
    if (ctx->pc == 0x3CF138u) {
        ctx->pc = 0x3CF138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF134u;
        // 0x3cf138: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF13Cu;
        goto label_3cf13c;
    }
    ctx->pc = 0x3CF134u;
    SET_GPR_U32(ctx, 31, 0x3CF13Cu);
    ctx->pc = 0x3CF138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF134u;
    // 0x3cf138: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD20u, 0x3CF134u, 0x3CF13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF13Cu;
label_3cf13c:
    // 0x3cf13c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3cf140:
    if (ctx->pc == 0x3CF140u) {
        ctx->pc = 0x3CF144u;
        goto label_3cf144;
    }
    ctx->pc = 0x3CF13Cu;
    {
        const bool branch_taken_0x3cf13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cf13c) {
            ctx->pc = 0x3CF14Cu;
            goto label_3cf14c;
        }
    }
    ctx->pc = 0x3CF144u;
label_3cf144:
    // 0x3cf144: 0xc0f9a56  jal         func_3E6958
label_3cf148:
    if (ctx->pc == 0x3CF148u) {
        ctx->pc = 0x3CF148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF144u;
        // 0x3cf148: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF14Cu;
        goto label_3cf14c;
    }
    ctx->pc = 0x3CF144u;
    SET_GPR_U32(ctx, 31, 0x3CF14Cu);
    ctx->pc = 0x3CF148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF144u;
    // 0x3cf148: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CF144u, 0x3CF14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF14Cu;
label_3cf14c:
    // 0x3cf14c: 0xc115d3c  jal         func_4574F0
label_3cf150:
    if (ctx->pc == 0x3CF150u) {
        ctx->pc = 0x3CF150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF14Cu;
        // 0x3cf150: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF154u;
        goto label_3cf154;
    }
    ctx->pc = 0x3CF14Cu;
    SET_GPR_U32(ctx, 31, 0x3CF154u);
    ctx->pc = 0x3CF150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF14Cu;
    // 0x3cf150: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF14Cu, 0x3CF154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF154u;
label_3cf154:
    // 0x3cf154: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf158:
    // 0x3cf158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf15c:
    // 0x3cf15c: 0x3e00008  jr          $ra
label_3cf160:
    if (ctx->pc == 0x3CF160u) {
        ctx->pc = 0x3CF160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF15Cu;
        // 0x3cf160: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF164u;
        goto label_3cf164;
    }
    ctx->pc = 0x3CF15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF15Cu;
        // 0x3cf160: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF164u;
label_3cf164:
    // 0x3cf164: 0x0  nop
    ctx->pc = 0x3cf164u;
    // NOP
label_3cf168:
    // 0x3cf168: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf16c:
    // 0x3cf16c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cf16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cf170:
    // 0x3cf170: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf174:
    // 0x3cf174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf178:
    // 0x3cf178: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf17c:
    // 0x3cf17c: 0xc0f2f48  jal         func_3CBD20
label_3cf180:
    if (ctx->pc == 0x3CF180u) {
        ctx->pc = 0x3CF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF17Cu;
        // 0x3cf180: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF184u;
        goto label_3cf184;
    }
    ctx->pc = 0x3CF17Cu;
    SET_GPR_U32(ctx, 31, 0x3CF184u);
    ctx->pc = 0x3CF180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF17Cu;
    // 0x3cf180: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD20u, 0x3CF17Cu, 0x3CF184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF184u;
label_3cf184:
    // 0x3cf184: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3cf188:
    if (ctx->pc == 0x3CF188u) {
        ctx->pc = 0x3CF18Cu;
        goto label_3cf18c;
    }
    ctx->pc = 0x3CF184u;
    {
        const bool branch_taken_0x3cf184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cf184) {
            ctx->pc = 0x3CF194u;
            goto label_3cf194;
        }
    }
    ctx->pc = 0x3CF18Cu;
label_3cf18c:
    // 0x3cf18c: 0xc0f9a56  jal         func_3E6958
label_3cf190:
    if (ctx->pc == 0x3CF190u) {
        ctx->pc = 0x3CF190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF18Cu;
        // 0x3cf190: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF194u;
        goto label_3cf194;
    }
    ctx->pc = 0x3CF18Cu;
    SET_GPR_U32(ctx, 31, 0x3CF194u);
    ctx->pc = 0x3CF190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF18Cu;
    // 0x3cf190: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CF18Cu, 0x3CF194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF194u;
label_3cf194:
    // 0x3cf194: 0xc115d3c  jal         func_4574F0
label_3cf198:
    if (ctx->pc == 0x3CF198u) {
        ctx->pc = 0x3CF198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF194u;
        // 0x3cf198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF19Cu;
        goto label_3cf19c;
    }
    ctx->pc = 0x3CF194u;
    SET_GPR_U32(ctx, 31, 0x3CF19Cu);
    ctx->pc = 0x3CF198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF194u;
    // 0x3cf198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF194u, 0x3CF19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF19Cu;
label_3cf19c:
    // 0x3cf19c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf19cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf1a0:
    // 0x3cf1a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf1a4:
    // 0x3cf1a4: 0x3e00008  jr          $ra
label_3cf1a8:
    if (ctx->pc == 0x3CF1A8u) {
        ctx->pc = 0x3CF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1A4u;
        // 0x3cf1a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF1ACu;
        goto label_3cf1ac;
    }
    ctx->pc = 0x3CF1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1A4u;
        // 0x3cf1a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF1ACu;
label_3cf1ac:
    // 0x3cf1ac: 0x0  nop
    ctx->pc = 0x3cf1acu;
    // NOP
label_3cf1b0:
    // 0x3cf1b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf1b4:
    // 0x3cf1b4: 0x24a3001c  addiu       $v1, $a1, 0x1C
    ctx->pc = 0x3cf1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
label_3cf1b8:
    // 0x3cf1b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf1bc:
    // 0x3cf1bc: 0x2c62001d  sltiu       $v0, $v1, 0x1D
    ctx->pc = 0x3cf1bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
label_3cf1c0:
    // 0x3cf1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf1c4:
    // 0x3cf1c4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_3cf1c8:
    if (ctx->pc == 0x3CF1C8u) {
        ctx->pc = 0x3CF1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1C4u;
        // 0x3cf1c8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF1CCu;
        goto label_3cf1cc;
    }
    ctx->pc = 0x3CF1C4u;
    {
        const bool branch_taken_0x3cf1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1C4u;
        // 0x3cf1c8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf1c4) {
            ctx->pc = 0x3CF23Cu;
            goto label_3cf23c;
        }
    }
    ctx->pc = 0x3CF1CCu;
label_3cf1cc:
    // 0x3cf1cc: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cf1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cf1d0:
    // 0x3cf1d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cf1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cf1d4:
    // 0x3cf1d4: 0x2442b420  addiu       $v0, $v0, -0x4BE0
    ctx->pc = 0x3cf1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947872));
label_3cf1d8:
    // 0x3cf1d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cf1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cf1dc:
    // 0x3cf1dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cf1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cf1e0:
    // 0x3cf1e0: 0x800008  jr          $a0
label_3cf1e4:
    if (ctx->pc == 0x3CF1E4u) {
        ctx->pc = 0x3CF1E8u;
        goto label_3cf1e8;
    }
    ctx->pc = 0x3CF1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CF1E8u: goto label_3cf1e8;
            case 0x3CF1F4u: goto label_3cf1f4;
            case 0x3CF200u: goto label_3cf200;
            case 0x3CF20Cu: goto label_3cf20c;
            case 0x3CF218u: goto label_3cf218;
            case 0x3CF23Cu: goto label_3cf23c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF1E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CF1E8u;
label_3cf1e8:
    // 0x3cf1e8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf1ec:
    // 0x3cf1ec: 0x1000000c  b           . + 4 + (0xC << 2)
label_3cf1f0:
    if (ctx->pc == 0x3CF1F0u) {
        ctx->pc = 0x3CF1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1ECu;
        // 0x3cf1f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF1F4u;
        goto label_3cf1f4;
    }
    ctx->pc = 0x3CF1ECu;
    {
        const bool branch_taken_0x3cf1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1ECu;
        // 0x3cf1f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf1ec) {
            ctx->pc = 0x3CF220u;
            goto label_3cf220;
        }
    }
    ctx->pc = 0x3CF1F4u;
label_3cf1f4:
    // 0x3cf1f4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf1f8:
    // 0x3cf1f8: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cf1fc:
    if (ctx->pc == 0x3CF1FCu) {
        ctx->pc = 0x3CF1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1F8u;
        // 0x3cf1fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF200u;
        goto label_3cf200;
    }
    ctx->pc = 0x3CF1F8u;
    {
        const bool branch_taken_0x3cf1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1F8u;
        // 0x3cf1fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf1f8) {
            ctx->pc = 0x3CF220u;
            goto label_3cf220;
        }
    }
    ctx->pc = 0x3CF200u;
label_3cf200:
    // 0x3cf200: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf204:
    // 0x3cf204: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cf208:
    if (ctx->pc == 0x3CF208u) {
        ctx->pc = 0x3CF208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF204u;
        // 0x3cf208: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF20Cu;
        goto label_3cf20c;
    }
    ctx->pc = 0x3CF204u;
    {
        const bool branch_taken_0x3cf204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF204u;
        // 0x3cf208: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf204) {
            ctx->pc = 0x3CF220u;
            goto label_3cf220;
        }
    }
    ctx->pc = 0x3CF20Cu;
label_3cf20c:
    // 0x3cf20c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf20cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf210:
    // 0x3cf210: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cf214:
    if (ctx->pc == 0x3CF214u) {
        ctx->pc = 0x3CF214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF210u;
        // 0x3cf214: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF218u;
        goto label_3cf218;
    }
    ctx->pc = 0x3CF210u;
    {
        const bool branch_taken_0x3cf210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF210u;
        // 0x3cf214: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf210) {
            ctx->pc = 0x3CF220u;
            goto label_3cf220;
        }
    }
    ctx->pc = 0x3CF218u;
label_3cf218:
    // 0x3cf218: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf21c:
    // 0x3cf21c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3cf21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3cf220:
    // 0x3cf220: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf224:
    // 0x3cf224: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf228:
    // 0x3cf228: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf22c:
    // 0x3cf22c: 0x60f809  jalr        $v1
label_3cf230:
    if (ctx->pc == 0x3CF230u) {
        ctx->pc = 0x3CF230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF22Cu;
        // 0x3cf230: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF234u;
        goto label_3cf234;
    }
    ctx->pc = 0x3CF22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF234u);
        ctx->pc = 0x3CF230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF22Cu;
        // 0x3cf230: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF22Cu, 0x3CF234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF234u;
label_3cf234:
    // 0x3cf234: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cf238:
    if (ctx->pc == 0x3CF238u) {
        ctx->pc = 0x3CF238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF234u;
        // 0x3cf238: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF23Cu;
        goto label_3cf23c;
    }
    ctx->pc = 0x3CF234u;
    {
        const bool branch_taken_0x3cf234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF234u;
        // 0x3cf238: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf234) {
            ctx->pc = 0x3CF25Cu;
            goto label_3cf25c;
        }
    }
    ctx->pc = 0x3CF23Cu;
label_3cf23c:
    // 0x3cf23c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf23cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf240:
    // 0x3cf240: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf244:
    // 0x3cf244: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf248:
    // 0x3cf248: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf248u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf24c:
    // 0x3cf24c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf250:
    // 0x3cf250: 0x60f809  jalr        $v1
label_3cf254:
    if (ctx->pc == 0x3CF254u) {
        ctx->pc = 0x3CF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF250u;
        // 0x3cf254: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF258u;
        goto label_3cf258;
    }
    ctx->pc = 0x3CF250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF258u);
        ctx->pc = 0x3CF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF250u;
        // 0x3cf254: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF250u, 0x3CF258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF258u;
label_3cf258:
    // 0x3cf258: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3cf258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3cf25c:
    // 0x3cf25c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf25cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf260:
    // 0x3cf260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf264:
    // 0x3cf264: 0x3e00008  jr          $ra
label_3cf268:
    if (ctx->pc == 0x3CF268u) {
        ctx->pc = 0x3CF268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF264u;
        // 0x3cf268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF26Cu;
        goto label_3cf26c;
    }
    ctx->pc = 0x3CF264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF264u;
        // 0x3cf268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF26Cu;
label_3cf26c:
    // 0x3cf26c: 0x0  nop
    ctx->pc = 0x3cf26cu;
    // NOP
}
