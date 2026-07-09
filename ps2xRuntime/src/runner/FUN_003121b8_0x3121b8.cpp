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

// Function: FUN_003121b8
// Address: 0x3121b8 - 0x3122f8
void FUN_003121b8_0x3121b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003121b8_0x3121b8");
#endif

    switch (ctx->pc) {
        case 0x3121b8u: goto label_3121b8;
        case 0x3121bcu: goto label_3121bc;
        case 0x3121c0u: goto label_3121c0;
        case 0x3121c4u: goto label_3121c4;
        case 0x3121c8u: goto label_3121c8;
        case 0x3121ccu: goto label_3121cc;
        case 0x3121d0u: goto label_3121d0;
        case 0x3121d4u: goto label_3121d4;
        case 0x3121d8u: goto label_3121d8;
        case 0x3121dcu: goto label_3121dc;
        case 0x3121e0u: goto label_3121e0;
        case 0x3121e4u: goto label_3121e4;
        case 0x3121e8u: goto label_3121e8;
        case 0x3121ecu: goto label_3121ec;
        case 0x3121f0u: goto label_3121f0;
        case 0x3121f4u: goto label_3121f4;
        case 0x3121f8u: goto label_3121f8;
        case 0x3121fcu: goto label_3121fc;
        case 0x312200u: goto label_312200;
        case 0x312204u: goto label_312204;
        case 0x312208u: goto label_312208;
        case 0x31220cu: goto label_31220c;
        case 0x312210u: goto label_312210;
        case 0x312214u: goto label_312214;
        case 0x312218u: goto label_312218;
        case 0x31221cu: goto label_31221c;
        case 0x312220u: goto label_312220;
        case 0x312224u: goto label_312224;
        case 0x312228u: goto label_312228;
        case 0x31222cu: goto label_31222c;
        case 0x312230u: goto label_312230;
        case 0x312234u: goto label_312234;
        case 0x312238u: goto label_312238;
        case 0x31223cu: goto label_31223c;
        case 0x312240u: goto label_312240;
        case 0x312244u: goto label_312244;
        case 0x312248u: goto label_312248;
        case 0x31224cu: goto label_31224c;
        case 0x312250u: goto label_312250;
        case 0x312254u: goto label_312254;
        case 0x312258u: goto label_312258;
        case 0x31225cu: goto label_31225c;
        case 0x312260u: goto label_312260;
        case 0x312264u: goto label_312264;
        case 0x312268u: goto label_312268;
        case 0x31226cu: goto label_31226c;
        case 0x312270u: goto label_312270;
        case 0x312274u: goto label_312274;
        case 0x312278u: goto label_312278;
        case 0x31227cu: goto label_31227c;
        case 0x312280u: goto label_312280;
        case 0x312284u: goto label_312284;
        case 0x312288u: goto label_312288;
        case 0x31228cu: goto label_31228c;
        case 0x312290u: goto label_312290;
        case 0x312294u: goto label_312294;
        case 0x312298u: goto label_312298;
        case 0x31229cu: goto label_31229c;
        case 0x3122a0u: goto label_3122a0;
        case 0x3122a4u: goto label_3122a4;
        case 0x3122a8u: goto label_3122a8;
        case 0x3122acu: goto label_3122ac;
        case 0x3122b0u: goto label_3122b0;
        case 0x3122b4u: goto label_3122b4;
        case 0x3122b8u: goto label_3122b8;
        case 0x3122bcu: goto label_3122bc;
        case 0x3122c0u: goto label_3122c0;
        case 0x3122c4u: goto label_3122c4;
        case 0x3122c8u: goto label_3122c8;
        case 0x3122ccu: goto label_3122cc;
        case 0x3122d0u: goto label_3122d0;
        case 0x3122d4u: goto label_3122d4;
        case 0x3122d8u: goto label_3122d8;
        case 0x3122dcu: goto label_3122dc;
        case 0x3122e0u: goto label_3122e0;
        case 0x3122e4u: goto label_3122e4;
        case 0x3122e8u: goto label_3122e8;
        case 0x3122ecu: goto label_3122ec;
        case 0x3122f0u: goto label_3122f0;
        case 0x3122f4u: goto label_3122f4;
        default: break;
    }

    ctx->pc = 0x3121b8u;

label_3121b8:
    // 0x3121b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3121b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3121bc:
    // 0x3121bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3121bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3121c0:
    // 0x3121c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3121c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3121c4:
    // 0x3121c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3121c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3121c8:
    // 0x3121c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3121c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3121cc:
    // 0x3121cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3121ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3121d0:
    // 0x3121d0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x3121d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3121d4:
    // 0x3121d4: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_3121d8:
    if (ctx->pc == 0x3121D8u) {
        ctx->pc = 0x3121D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3121D4u;
        // 0x3121d8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3121DCu;
        goto label_3121dc;
    }
    ctx->pc = 0x3121D4u;
    {
        const bool branch_taken_0x3121d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3121d4) {
            ctx->pc = 0x3121D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3121D4u;
            // 0x3121d8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312214u;
            goto label_312214;
        }
    }
    ctx->pc = 0x3121DCu;
label_3121dc:
    // 0x3121dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3121dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3121e0:
    // 0x3121e0: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x3121e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_3121e4:
    // 0x3121e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3121e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_3121e8:
    // 0x3121e8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_3121ec:
    if (ctx->pc == 0x3121ECu) {
        ctx->pc = 0x3121ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3121E8u;
        // 0x3121ec: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3121F0u;
        goto label_3121f0;
    }
    ctx->pc = 0x3121E8u;
    {
        const bool branch_taken_0x3121e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3121e8) {
            ctx->pc = 0x3121ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3121E8u;
            // 0x3121ec: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312214u;
            goto label_312214;
        }
    }
    ctx->pc = 0x3121F0u;
label_3121f0:
    // 0x3121f0: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x3121f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_3121f4:
    // 0x3121f4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3121f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_3121f8:
    // 0x3121f8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x3121f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3121fc:
    // 0x3121fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3121fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_312200:
    // 0x312200: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x312200u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_312204:
    // 0x312204: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x312204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_312208:
    // 0x312208: 0x60f809  jalr        $v1
label_31220c:
    if (ctx->pc == 0x31220Cu) {
        ctx->pc = 0x31220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312208u;
        // 0x31220c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312210u;
        goto label_312210;
    }
    ctx->pc = 0x312208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x312210u);
        ctx->pc = 0x31220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312208u;
        // 0x31220c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312208u, 0x312210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x312210u;
label_312210:
    // 0x312210: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x312210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_312214:
    // 0x312214: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_312218:
    if (ctx->pc == 0x312218u) {
        ctx->pc = 0x312218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312214u;
        // 0x312218: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31221Cu;
        goto label_31221c;
    }
    ctx->pc = 0x312214u;
    {
        const bool branch_taken_0x312214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x312214) {
            ctx->pc = 0x312218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312214u;
            // 0x312218: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312254u;
            goto label_312254;
        }
    }
    ctx->pc = 0x31221Cu;
label_31221c:
    // 0x31221c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31221cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_312220:
    // 0x312220: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x312220u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_312224:
    // 0x312224: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x312224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_312228:
    // 0x312228: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_31222c:
    if (ctx->pc == 0x31222Cu) {
        ctx->pc = 0x31222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312228u;
        // 0x31222c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312230u;
        goto label_312230;
    }
    ctx->pc = 0x312228u;
    {
        const bool branch_taken_0x312228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x312228) {
            ctx->pc = 0x31222Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312228u;
            // 0x31222c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312254u;
            goto label_312254;
        }
    }
    ctx->pc = 0x312230u;
label_312230:
    // 0x312230: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x312230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_312234:
    // 0x312234: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x312234u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_312238:
    // 0x312238: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x312238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_31223c:
    // 0x31223c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31223cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_312240:
    // 0x312240: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x312240u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_312244:
    // 0x312244: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x312244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_312248:
    // 0x312248: 0x60f809  jalr        $v1
label_31224c:
    if (ctx->pc == 0x31224Cu) {
        ctx->pc = 0x31224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312248u;
        // 0x31224c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312250u;
        goto label_312250;
    }
    ctx->pc = 0x312248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x312250u);
        ctx->pc = 0x31224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312248u;
        // 0x31224c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312248u, 0x312250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x312250u;
label_312250:
    // 0x312250: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x312250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_312254:
    // 0x312254: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_312258:
    if (ctx->pc == 0x312258u) {
        ctx->pc = 0x312258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312254u;
        // 0x312258: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31225Cu;
        goto label_31225c;
    }
    ctx->pc = 0x312254u;
    {
        const bool branch_taken_0x312254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x312258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312254u;
        // 0x312258: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312254) {
            ctx->pc = 0x3122E4u;
            goto label_3122e4;
        }
    }
    ctx->pc = 0x31225Cu;
label_31225c:
    // 0x31225c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31225cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_312260:
    // 0x312260: 0x1840001f  blez        $v0, . + 4 + (0x1F << 2)
label_312264:
    if (ctx->pc == 0x312264u) {
        ctx->pc = 0x312264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312260u;
        // 0x312264: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312268u;
        goto label_312268;
    }
    ctx->pc = 0x312260u;
    {
        const bool branch_taken_0x312260 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x312264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312260u;
        // 0x312264: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312260) {
            ctx->pc = 0x3122E0u;
            goto label_3122e0;
        }
    }
    ctx->pc = 0x312268u;
label_312268:
    // 0x312268: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x312268u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
label_31226c:
    // 0x31226c: 0x3652bfff  ori         $s2, $s2, 0xBFFF
    ctx->pc = 0x31226cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)49151);
label_312270:
    // 0x312270: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x312270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_312274:
    // 0x312274: 0x0  nop
    ctx->pc = 0x312274u;
    // NOP
label_312278:
    // 0x312278: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x312278u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_31227c:
    // 0x31227c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x31227cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_312280:
    // 0x312280: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x312280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_312284:
    // 0x312284: 0x50600012  beql        $v1, $zero, . + 4 + (0x12 << 2)
label_312288:
    if (ctx->pc == 0x312288u) {
        ctx->pc = 0x312288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312284u;
        // 0x312288: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31228Cu;
        goto label_31228c;
    }
    ctx->pc = 0x312284u;
    {
        const bool branch_taken_0x312284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x312284) {
            ctx->pc = 0x312288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312284u;
            // 0x312288: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3122D0u;
            goto label_3122d0;
        }
    }
    ctx->pc = 0x31228Cu;
label_31228c:
    // 0x31228c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31228cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_312290:
    // 0x312290: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x312290u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_312294:
    // 0x312294: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x312294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_312298:
    // 0x312298: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_31229c:
    if (ctx->pc == 0x31229Cu) {
        ctx->pc = 0x31229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312298u;
        // 0x31229c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3122A0u;
        goto label_3122a0;
    }
    ctx->pc = 0x312298u;
    {
        const bool branch_taken_0x312298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x312298) {
            ctx->pc = 0x31229Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312298u;
            // 0x31229c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3122D0u;
            goto label_3122d0;
        }
    }
    ctx->pc = 0x3122A0u;
label_3122a0:
    // 0x3122a0: 0x921024  and         $v0, $a0, $s2
    ctx->pc = 0x3122a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
label_3122a4:
    // 0x3122a4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x3122a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_3122a8:
    // 0x3122a8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3122a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_3122ac:
    // 0x3122ac: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3122acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3122b0:
    // 0x3122b0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x3122b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_3122b4:
    // 0x3122b4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3122b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3122b8:
    // 0x3122b8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3122b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3122bc:
    // 0x3122bc: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x3122bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_3122c0:
    // 0x3122c0: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x3122c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_3122c4:
    // 0x3122c4: 0x60f809  jalr        $v1
label_3122c8:
    if (ctx->pc == 0x3122C8u) {
        ctx->pc = 0x3122C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3122C4u;
        // 0x3122c8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3122CCu;
        goto label_3122cc;
    }
    ctx->pc = 0x3122C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3122CCu);
        ctx->pc = 0x3122C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3122C4u;
        // 0x3122c8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3122C4u, 0x3122CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3122CCu;
label_3122cc:
    // 0x3122cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3122ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3122d0:
    // 0x3122d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3122d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3122d4:
    // 0x3122d4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x3122d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3122d8:
    // 0x3122d8: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
label_3122dc:
    if (ctx->pc == 0x3122DCu) {
        ctx->pc = 0x3122DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3122D8u;
        // 0x3122dc: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3122E0u;
        goto label_3122e0;
    }
    ctx->pc = 0x3122D8u;
    {
        const bool branch_taken_0x3122d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3122d8) {
            ctx->pc = 0x3122DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3122D8u;
            // 0x3122dc: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312278;
        }
    }
    ctx->pc = 0x3122E0u;
label_3122e0:
    // 0x3122e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3122e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3122e4:
    // 0x3122e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3122e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3122e8:
    // 0x3122e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3122e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3122ec:
    // 0x3122ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3122ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3122f0:
    // 0x3122f0: 0x3e00008  jr          $ra
label_3122f4:
    if (ctx->pc == 0x3122F4u) {
        ctx->pc = 0x3122F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3122F0u;
        // 0x3122f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3122F8u;
        goto label_fallthrough_0x3122f0;
    }
    ctx->pc = 0x3122F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3122F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3122F0u;
        // 0x3122f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3122F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3122f0:
    ctx->pc = 0x3122F8u;
}
