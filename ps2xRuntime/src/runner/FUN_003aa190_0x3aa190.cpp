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

// Function: FUN_003aa190
// Address: 0x3aa190 - 0x3aa250
void FUN_003aa190_0x3aa190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aa190_0x3aa190");
#endif

    switch (ctx->pc) {
        case 0x3aa190u: goto label_3aa190;
        case 0x3aa194u: goto label_3aa194;
        case 0x3aa198u: goto label_3aa198;
        case 0x3aa19cu: goto label_3aa19c;
        case 0x3aa1a0u: goto label_3aa1a0;
        case 0x3aa1a4u: goto label_3aa1a4;
        case 0x3aa1a8u: goto label_3aa1a8;
        case 0x3aa1acu: goto label_3aa1ac;
        case 0x3aa1b0u: goto label_3aa1b0;
        case 0x3aa1b4u: goto label_3aa1b4;
        case 0x3aa1b8u: goto label_3aa1b8;
        case 0x3aa1bcu: goto label_3aa1bc;
        case 0x3aa1c0u: goto label_3aa1c0;
        case 0x3aa1c4u: goto label_3aa1c4;
        case 0x3aa1c8u: goto label_3aa1c8;
        case 0x3aa1ccu: goto label_3aa1cc;
        case 0x3aa1d0u: goto label_3aa1d0;
        case 0x3aa1d4u: goto label_3aa1d4;
        case 0x3aa1d8u: goto label_3aa1d8;
        case 0x3aa1dcu: goto label_3aa1dc;
        case 0x3aa1e0u: goto label_3aa1e0;
        case 0x3aa1e4u: goto label_3aa1e4;
        case 0x3aa1e8u: goto label_3aa1e8;
        case 0x3aa1ecu: goto label_3aa1ec;
        case 0x3aa1f0u: goto label_3aa1f0;
        case 0x3aa1f4u: goto label_3aa1f4;
        case 0x3aa1f8u: goto label_3aa1f8;
        case 0x3aa1fcu: goto label_3aa1fc;
        case 0x3aa200u: goto label_3aa200;
        case 0x3aa204u: goto label_3aa204;
        case 0x3aa208u: goto label_3aa208;
        case 0x3aa20cu: goto label_3aa20c;
        case 0x3aa210u: goto label_3aa210;
        case 0x3aa214u: goto label_3aa214;
        case 0x3aa218u: goto label_3aa218;
        case 0x3aa21cu: goto label_3aa21c;
        case 0x3aa220u: goto label_3aa220;
        case 0x3aa224u: goto label_3aa224;
        case 0x3aa228u: goto label_3aa228;
        case 0x3aa22cu: goto label_3aa22c;
        case 0x3aa230u: goto label_3aa230;
        case 0x3aa234u: goto label_3aa234;
        case 0x3aa238u: goto label_3aa238;
        case 0x3aa23cu: goto label_3aa23c;
        case 0x3aa240u: goto label_3aa240;
        case 0x3aa244u: goto label_3aa244;
        case 0x3aa248u: goto label_3aa248;
        case 0x3aa24cu: goto label_3aa24c;
        default: break;
    }

    ctx->pc = 0x3aa190u;

label_3aa190:
    // 0x3aa190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aa190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3aa194:
    // 0x3aa194: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aa194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3aa198:
    // 0x3aa198: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aa198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3aa19c:
    // 0x3aa19c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3aa19cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3aa1a0:
    // 0x3aa1a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aa1a4:
    // 0x3aa1a4: 0xc115ad6  jal         func_456B58
label_3aa1a8:
    if (ctx->pc == 0x3AA1A8u) {
        ctx->pc = 0x3AA1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA1A4u;
        // 0x3aa1a8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA1ACu;
        goto label_3aa1ac;
    }
    ctx->pc = 0x3AA1A4u;
    SET_GPR_U32(ctx, 31, 0x3AA1ACu);
    ctx->pc = 0x3AA1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA1A4u;
    // 0x3aa1a8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3AA1A4u, 0x3AA1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA1ACu;
label_3aa1ac:
    // 0x3aa1ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3aa1acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3aa1b0:
    // 0x3aa1b0: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3aa1b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3aa1b4:
    // 0x3aa1b4: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3aa1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3aa1b8:
    // 0x3aa1b8: 0xa0f809  jalr        $a1
label_3aa1bc:
    if (ctx->pc == 0x3AA1BCu) {
        ctx->pc = 0x3AA1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA1B8u;
        // 0x3aa1bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA1C0u;
        goto label_3aa1c0;
    }
    ctx->pc = 0x3AA1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AA1C0u);
        ctx->pc = 0x3AA1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA1B8u;
        // 0x3aa1bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA1B8u, 0x3AA1C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AA1C0u;
label_3aa1c0:
    // 0x3aa1c0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x3aa1c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3aa1c4:
    // 0x3aa1c4: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x3aa1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_3aa1c8:
    // 0x3aa1c8: 0x2463b420  addiu       $v1, $v1, -0x4BE0
    ctx->pc = 0x3aa1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947872));
label_3aa1cc:
    // 0x3aa1cc: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x3aa1ccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3aa1d0:
    // 0x3aa1d0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x3aa1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_3aa1d4:
    // 0x3aa1d4: 0x84e40030  lh          $a0, 0x30($a3)
    ctx->pc = 0x3aa1d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 48)));
label_3aa1d8:
    // 0x3aa1d8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3aa1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3aa1dc:
    // 0x3aa1dc: 0x8ce30034  lw          $v1, 0x34($a3)
    ctx->pc = 0x3aa1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
label_3aa1e0:
    // 0x3aa1e0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x3aa1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3aa1e4:
    // 0x3aa1e4: 0x60f809  jalr        $v1
label_3aa1e8:
    if (ctx->pc == 0x3AA1E8u) {
        ctx->pc = 0x3AA1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA1E4u;
        // 0x3aa1e8: 0x8f8528f0  lw          $a1, 0x28F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA1ECu;
        goto label_3aa1ec;
    }
    ctx->pc = 0x3AA1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AA1ECu);
        ctx->pc = 0x3AA1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA1E4u;
        // 0x3aa1e8: 0x8f8528f0  lw          $a1, 0x28F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10480)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA1E4u, 0x3AA1ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AA1ECu;
label_3aa1ec:
    // 0x3aa1ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3aa1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aa1f0:
    // 0x3aa1f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3aa1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3aa1f4:
    // 0x3aa1f4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3aa1f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3aa1f8:
    // 0x3aa1f8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3aa1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3aa1fc:
    // 0x3aa1fc: 0x40f809  jalr        $v0
label_3aa200:
    if (ctx->pc == 0x3AA200u) {
        ctx->pc = 0x3AA200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA1FCu;
        // 0x3aa200: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA204u;
        goto label_3aa204;
    }
    ctx->pc = 0x3AA1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AA204u);
        ctx->pc = 0x3AA200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA1FCu;
        // 0x3aa200: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA1FCu, 0x3AA204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AA204u;
label_3aa204:
    // 0x3aa204: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_3aa208:
    if (ctx->pc == 0x3AA208u) {
        ctx->pc = 0x3AA208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA204u;
        // 0x3aa208: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA20Cu;
        goto label_3aa20c;
    }
    ctx->pc = 0x3AA204u;
    {
        const bool branch_taken_0x3aa204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa204) {
            ctx->pc = 0x3AA208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA204u;
            // 0x3aa208: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA228u;
            goto label_3aa228;
        }
    }
    ctx->pc = 0x3AA20Cu;
label_3aa20c:
    // 0x3aa20c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3aa20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3aa210:
    // 0x3aa210: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3aa210u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3aa214:
    // 0x3aa214: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3aa214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3aa218:
    // 0x3aa218: 0x40f809  jalr        $v0
label_3aa21c:
    if (ctx->pc == 0x3AA21Cu) {
        ctx->pc = 0x3AA21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA218u;
        // 0x3aa21c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA220u;
        goto label_3aa220;
    }
    ctx->pc = 0x3AA218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AA220u);
        ctx->pc = 0x3AA21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA218u;
        // 0x3aa21c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA218u, 0x3AA220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AA220u;
label_3aa220:
    // 0x3aa220: 0x10000002  b           . + 4 + (0x2 << 2)
label_3aa224:
    if (ctx->pc == 0x3AA224u) {
        ctx->pc = 0x3AA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA220u;
        // 0x3aa224: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA228u;
        goto label_3aa228;
    }
    ctx->pc = 0x3AA220u;
    {
        const bool branch_taken_0x3aa220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA220u;
        // 0x3aa224: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa220) {
            ctx->pc = 0x3AA22Cu;
            goto label_3aa22c;
        }
    }
    ctx->pc = 0x3AA228u;
label_3aa228:
    // 0x3aa228: 0x24841690  addiu       $a0, $a0, 0x1690
    ctx->pc = 0x3aa228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5776));
label_3aa22c:
    // 0x3aa22c: 0xc0e9520  jal         func_3A5480
label_3aa230:
    if (ctx->pc == 0x3AA230u) {
        ctx->pc = 0x3AA234u;
        goto label_3aa234;
    }
    ctx->pc = 0x3AA22Cu;
    SET_GPR_U32(ctx, 31, 0x3AA234u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AA22Cu, 0x3AA234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA234u;
label_3aa234:
    // 0x3aa234: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3aa234u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3aa238:
    // 0x3aa238: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3aa238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3aa23c:
    // 0x3aa23c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aa23cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3aa240:
    // 0x3aa240: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aa240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3aa244:
    // 0x3aa244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aa248:
    // 0x3aa248: 0x3e00008  jr          $ra
label_3aa24c:
    if (ctx->pc == 0x3AA24Cu) {
        ctx->pc = 0x3AA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA248u;
        // 0x3aa24c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA250u;
        goto label_fallthrough_0x3aa248;
    }
    ctx->pc = 0x3AA248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA248u;
        // 0x3aa24c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3aa248:
    ctx->pc = 0x3AA250u;
}
