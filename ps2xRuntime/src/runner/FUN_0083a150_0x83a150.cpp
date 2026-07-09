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

// Function: FUN_0083a150
// Address: 0x83a150 - 0x83a248
void FUN_0083a150_0x83a150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083a150_0x83a150");
#endif

    switch (ctx->pc) {
        case 0x83a150u: goto label_83a150;
        case 0x83a154u: goto label_83a154;
        case 0x83a158u: goto label_83a158;
        case 0x83a15cu: goto label_83a15c;
        case 0x83a160u: goto label_83a160;
        case 0x83a164u: goto label_83a164;
        case 0x83a168u: goto label_83a168;
        case 0x83a16cu: goto label_83a16c;
        case 0x83a170u: goto label_83a170;
        case 0x83a174u: goto label_83a174;
        case 0x83a178u: goto label_83a178;
        case 0x83a17cu: goto label_83a17c;
        case 0x83a180u: goto label_83a180;
        case 0x83a184u: goto label_83a184;
        case 0x83a188u: goto label_83a188;
        case 0x83a18cu: goto label_83a18c;
        case 0x83a190u: goto label_83a190;
        case 0x83a194u: goto label_83a194;
        case 0x83a198u: goto label_83a198;
        case 0x83a19cu: goto label_83a19c;
        case 0x83a1a0u: goto label_83a1a0;
        case 0x83a1a4u: goto label_83a1a4;
        case 0x83a1a8u: goto label_83a1a8;
        case 0x83a1acu: goto label_83a1ac;
        case 0x83a1b0u: goto label_83a1b0;
        case 0x83a1b4u: goto label_83a1b4;
        case 0x83a1b8u: goto label_83a1b8;
        case 0x83a1bcu: goto label_83a1bc;
        case 0x83a1c0u: goto label_83a1c0;
        case 0x83a1c4u: goto label_83a1c4;
        case 0x83a1c8u: goto label_83a1c8;
        case 0x83a1ccu: goto label_83a1cc;
        case 0x83a1d0u: goto label_83a1d0;
        case 0x83a1d4u: goto label_83a1d4;
        case 0x83a1d8u: goto label_83a1d8;
        case 0x83a1dcu: goto label_83a1dc;
        case 0x83a1e0u: goto label_83a1e0;
        case 0x83a1e4u: goto label_83a1e4;
        case 0x83a1e8u: goto label_83a1e8;
        case 0x83a1ecu: goto label_83a1ec;
        case 0x83a1f0u: goto label_83a1f0;
        case 0x83a1f4u: goto label_83a1f4;
        case 0x83a1f8u: goto label_83a1f8;
        case 0x83a1fcu: goto label_83a1fc;
        case 0x83a200u: goto label_83a200;
        case 0x83a204u: goto label_83a204;
        case 0x83a208u: goto label_83a208;
        case 0x83a20cu: goto label_83a20c;
        case 0x83a210u: goto label_83a210;
        case 0x83a214u: goto label_83a214;
        case 0x83a218u: goto label_83a218;
        case 0x83a21cu: goto label_83a21c;
        case 0x83a220u: goto label_83a220;
        case 0x83a224u: goto label_83a224;
        case 0x83a228u: goto label_83a228;
        case 0x83a22cu: goto label_83a22c;
        case 0x83a230u: goto label_83a230;
        case 0x83a234u: goto label_83a234;
        case 0x83a238u: goto label_83a238;
        case 0x83a23cu: goto label_83a23c;
        case 0x83a240u: goto label_83a240;
        case 0x83a244u: goto label_83a244;
        default: break;
    }

    ctx->pc = 0x83a150u;

label_83a150:
    // 0x83a150: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x83a150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_83a154:
    // 0x83a154: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83a154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_83a158:
    // 0x83a158: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x83a158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_83a15c:
    // 0x83a15c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x83a15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_83a160:
    // 0x83a160: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x83a160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_83a164:
    // 0x83a164: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x83a164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_83a168:
    // 0x83a168: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x83a168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_83a16c:
    // 0x83a16c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83a16cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83a170:
    // 0x83a170: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83a170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_83a174:
    // 0x83a174: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x83a174u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83a178:
    // 0x83a178: 0x8c474364  lw          $a3, 0x4364($v0)
    ctx->pc = 0x83a178u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17252)));
label_83a17c:
    // 0x83a17c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x83a17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_83a180:
    // 0x83a180: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x83a180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_83a184:
    // 0x83a184: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x83a184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_83a188:
    // 0x83a188: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x83a188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_83a18c:
    // 0x83a18c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x83a18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_83a190:
    // 0x83a190: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x83a190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_83a194:
    // 0x83a194: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x83a194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_83a198:
    // 0x83a198: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x83a198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_83a19c:
    // 0x83a19c: 0x40f809  jalr        $v0
label_83a1a0:
    if (ctx->pc == 0x83A1A0u) {
        ctx->pc = 0x83A1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A19Cu;
        // 0x83a1a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1A4u;
        goto label_83a1a4;
    }
    ctx->pc = 0x83A19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83A1A4u);
        ctx->pc = 0x83A1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A19Cu;
        // 0x83a1a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A19Cu, 0x83A1A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83A1A4u;
label_83a1a4:
    // 0x83a1a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83a1a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83a1a8:
    // 0x83a1a8: 0x52000021  beql        $s0, $zero, . + 4 + (0x21 << 2)
label_83a1ac:
    if (ctx->pc == 0x83A1ACu) {
        ctx->pc = 0x83A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1A8u;
        // 0x83a1ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1B0u;
        goto label_83a1b0;
    }
    ctx->pc = 0x83A1A8u;
    {
        const bool branch_taken_0x83a1a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x83a1a8) {
            ctx->pc = 0x83A1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83A1A8u;
            // 0x83a1ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83A230u;
            goto label_83a230;
        }
    }
    ctx->pc = 0x83A1B0u;
label_83a1b0:
    // 0x83a1b0: 0x92220030  lbu         $v0, 0x30($s1)
    ctx->pc = 0x83a1b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
label_83a1b4:
    // 0x83a1b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_83a1b8:
    if (ctx->pc == 0x83A1B8u) {
        ctx->pc = 0x83A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1B4u;
        // 0x83a1b8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1BCu;
        goto label_83a1bc;
    }
    ctx->pc = 0x83A1B4u;
    {
        const bool branch_taken_0x83a1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1B4u;
        // 0x83a1b8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a1b4) {
            ctx->pc = 0x83A1C4u;
            goto label_83a1c4;
        }
    }
    ctx->pc = 0x83A1BCu;
label_83a1bc:
    // 0x83a1bc: 0xc1e26cc  jal         func_789B30
label_83a1c0:
    if (ctx->pc == 0x83A1C0u) {
        ctx->pc = 0x83A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1BCu;
        // 0x83a1c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1C4u;
        goto label_83a1c4;
    }
    ctx->pc = 0x83A1BCu;
    SET_GPR_U32(ctx, 31, 0x83A1C4u);
    ctx->pc = 0x83A1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A1BCu;
    // 0x83a1c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789B30u, 0x83A1BCu, 0x83A1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A1C4u;
label_83a1c4:
    // 0x83a1c4: 0x92220031  lbu         $v0, 0x31($s1)
    ctx->pc = 0x83a1c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
label_83a1c8:
    // 0x83a1c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_83a1cc:
    if (ctx->pc == 0x83A1CCu) {
        ctx->pc = 0x83A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1C8u;
        // 0x83a1cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1D0u;
        goto label_83a1d0;
    }
    ctx->pc = 0x83A1C8u;
    {
        const bool branch_taken_0x83a1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1C8u;
        // 0x83a1cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a1c8) {
            ctx->pc = 0x83A1D8u;
            goto label_83a1d8;
        }
    }
    ctx->pc = 0x83A1D0u;
label_83a1d0:
    // 0x83a1d0: 0xc1e26cc  jal         func_789B30
label_83a1d4:
    if (ctx->pc == 0x83A1D4u) {
        ctx->pc = 0x83A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1D0u;
        // 0x83a1d4: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1D8u;
        goto label_83a1d8;
    }
    ctx->pc = 0x83A1D0u;
    SET_GPR_U32(ctx, 31, 0x83A1D8u);
    ctx->pc = 0x83A1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A1D0u;
    // 0x83a1d4: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789B30u, 0x83A1D0u, 0x83A1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A1D8u;
label_83a1d8:
    // 0x83a1d8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x83a1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_83a1dc:
    // 0x83a1dc: 0x92220031  lbu         $v0, 0x31($s1)
    ctx->pc = 0x83a1dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
label_83a1e0:
    // 0x83a1e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_83a1e4:
    if (ctx->pc == 0x83A1E4u) {
        ctx->pc = 0x83A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1E0u;
        // 0x83a1e4: 0x3c020084  lui         $v0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A1E8u;
        goto label_83a1e8;
    }
    ctx->pc = 0x83A1E0u;
    {
        const bool branch_taken_0x83a1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1E0u;
        // 0x83a1e4: 0x3c020084  lui         $v0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a1e0) {
            ctx->pc = 0x83A208u;
            goto label_83a208;
        }
    }
    ctx->pc = 0x83A1E8u;
label_83a1e8:
    // 0x83a1e8: 0xae100010  sw          $s0, 0x10($s0)
    ctx->pc = 0x83a1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 16));
label_83a1ec:
    // 0x83a1ec: 0x2442a088  addiu       $v0, $v0, -0x5F78
    ctx->pc = 0x83a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942856));
label_83a1f0:
    // 0x83a1f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83a1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83a1f4:
    // 0x83a1f4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x83a1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_83a1f8:
    // 0x83a1f8: 0xc1e2856  jal         func_78A158
label_83a1fc:
    if (ctx->pc == 0x83A1FCu) {
        ctx->pc = 0x83A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A1F8u;
        // 0x83a1fc: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A200u;
        goto label_83a200;
    }
    ctx->pc = 0x83A1F8u;
    SET_GPR_U32(ctx, 31, 0x83A200u);
    ctx->pc = 0x83A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A1F8u;
    // 0x83a1fc: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A158u, 0x83A1F8u, 0x83A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A200u;
label_83a200:
    // 0x83a200: 0xc1e27c2  jal         func_789F08
label_83a204:
    if (ctx->pc == 0x83A204u) {
        ctx->pc = 0x83A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A200u;
        // 0x83a204: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A208u;
        goto label_83a208;
    }
    ctx->pc = 0x83A200u;
    SET_GPR_U32(ctx, 31, 0x83A208u);
    ctx->pc = 0x83A204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A200u;
    // 0x83a204: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789F08u, 0x83A200u, 0x83A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A208u;
label_83a208:
    // 0x83a208: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x83a208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
label_83a20c:
    // 0x83a20c: 0xae100020  sw          $s0, 0x20($s0)
    ctx->pc = 0x83a20cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 16));
label_83a210:
    // 0x83a210: 0x2442a0b0  addiu       $v0, $v0, -0x5F50
    ctx->pc = 0x83a210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942896));
label_83a214:
    // 0x83a214: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83a214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83a218:
    // 0x83a218: 0x26050014  addiu       $a1, $s0, 0x14
    ctx->pc = 0x83a218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_83a21c:
    // 0x83a21c: 0xc1e2828  jal         func_78A0A0
label_83a220:
    if (ctx->pc == 0x83A220u) {
        ctx->pc = 0x83A220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A21Cu;
        // 0x83a220: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A224u;
        goto label_83a224;
    }
    ctx->pc = 0x83A21Cu;
    SET_GPR_U32(ctx, 31, 0x83A224u);
    ctx->pc = 0x83A220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A21Cu;
    // 0x83a220: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A0A0u, 0x83A21Cu, 0x83A224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A224u;
label_83a224:
    // 0x83a224: 0xc1e27c2  jal         func_789F08
label_83a228:
    if (ctx->pc == 0x83A228u) {
        ctx->pc = 0x83A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A224u;
        // 0x83a228: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A22Cu;
        goto label_83a22c;
    }
    ctx->pc = 0x83A224u;
    SET_GPR_U32(ctx, 31, 0x83A22Cu);
    ctx->pc = 0x83A228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A224u;
    // 0x83a228: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789F08u, 0x83A224u, 0x83A22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A22Cu;
label_83a22c:
    // 0x83a22c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x83a22cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_83a230:
    // 0x83a230: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x83a230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83a234:
    // 0x83a234: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83a234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83a238:
    // 0x83a238: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x83a238u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83a23c:
    // 0x83a23c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83a23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_83a240:
    // 0x83a240: 0x3e00008  jr          $ra
label_83a244:
    if (ctx->pc == 0x83A244u) {
        ctx->pc = 0x83A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A240u;
        // 0x83a244: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A248u;
        goto label_fallthrough_0x83a240;
    }
    ctx->pc = 0x83A240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A240u;
        // 0x83a244: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83a240:
    ctx->pc = 0x83A248u;
}
