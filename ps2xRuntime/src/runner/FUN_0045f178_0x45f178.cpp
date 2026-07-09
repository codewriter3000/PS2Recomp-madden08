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

// Function: FUN_0045f178
// Address: 0x45f178 - 0x45f28c
void FUN_0045f178_0x45f178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045f178_0x45f178");
#endif

    switch (ctx->pc) {
        case 0x45f178u: goto label_45f178;
        case 0x45f17cu: goto label_45f17c;
        case 0x45f180u: goto label_45f180;
        case 0x45f184u: goto label_45f184;
        case 0x45f188u: goto label_45f188;
        case 0x45f18cu: goto label_45f18c;
        case 0x45f190u: goto label_45f190;
        case 0x45f194u: goto label_45f194;
        case 0x45f198u: goto label_45f198;
        case 0x45f19cu: goto label_45f19c;
        case 0x45f1a0u: goto label_45f1a0;
        case 0x45f1a4u: goto label_45f1a4;
        case 0x45f1a8u: goto label_45f1a8;
        case 0x45f1acu: goto label_45f1ac;
        case 0x45f1b0u: goto label_45f1b0;
        case 0x45f1b4u: goto label_45f1b4;
        case 0x45f1b8u: goto label_45f1b8;
        case 0x45f1bcu: goto label_45f1bc;
        case 0x45f1c0u: goto label_45f1c0;
        case 0x45f1c4u: goto label_45f1c4;
        case 0x45f1c8u: goto label_45f1c8;
        case 0x45f1ccu: goto label_45f1cc;
        case 0x45f1d0u: goto label_45f1d0;
        case 0x45f1d4u: goto label_45f1d4;
        case 0x45f1d8u: goto label_45f1d8;
        case 0x45f1dcu: goto label_45f1dc;
        case 0x45f1e0u: goto label_45f1e0;
        case 0x45f1e4u: goto label_45f1e4;
        case 0x45f1e8u: goto label_45f1e8;
        case 0x45f1ecu: goto label_45f1ec;
        case 0x45f1f0u: goto label_45f1f0;
        case 0x45f1f4u: goto label_45f1f4;
        case 0x45f1f8u: goto label_45f1f8;
        case 0x45f1fcu: goto label_45f1fc;
        case 0x45f200u: goto label_45f200;
        case 0x45f204u: goto label_45f204;
        case 0x45f208u: goto label_45f208;
        case 0x45f20cu: goto label_45f20c;
        case 0x45f210u: goto label_45f210;
        case 0x45f214u: goto label_45f214;
        case 0x45f218u: goto label_45f218;
        case 0x45f21cu: goto label_45f21c;
        case 0x45f220u: goto label_45f220;
        case 0x45f224u: goto label_45f224;
        case 0x45f228u: goto label_45f228;
        case 0x45f22cu: goto label_45f22c;
        case 0x45f230u: goto label_45f230;
        case 0x45f234u: goto label_45f234;
        case 0x45f238u: goto label_45f238;
        case 0x45f23cu: goto label_45f23c;
        case 0x45f240u: goto label_45f240;
        case 0x45f244u: goto label_45f244;
        case 0x45f248u: goto label_45f248;
        case 0x45f24cu: goto label_45f24c;
        case 0x45f250u: goto label_45f250;
        case 0x45f254u: goto label_45f254;
        case 0x45f258u: goto label_45f258;
        case 0x45f25cu: goto label_45f25c;
        case 0x45f260u: goto label_45f260;
        case 0x45f264u: goto label_45f264;
        case 0x45f268u: goto label_45f268;
        case 0x45f26cu: goto label_45f26c;
        case 0x45f270u: goto label_45f270;
        case 0x45f274u: goto label_45f274;
        case 0x45f278u: goto label_45f278;
        case 0x45f27cu: goto label_45f27c;
        case 0x45f280u: goto label_45f280;
        case 0x45f284u: goto label_45f284;
        case 0x45f288u: goto label_45f288;
        default: break;
    }

    ctx->pc = 0x45f178u;

label_45f178:
    // 0x45f178: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45f178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45f17c:
    // 0x45f17c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45f17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45f180:
    // 0x45f180: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45f180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_45f184:
    // 0x45f184: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45f184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_45f188:
    // 0x45f188: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45f188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_45f18c:
    // 0x45f18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f190:
    // 0x45f190: 0xc0fef80  jal         func_3FBE00
label_45f194:
    if (ctx->pc == 0x45F194u) {
        ctx->pc = 0x45F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F190u;
        // 0x45f194: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F198u;
        goto label_45f198;
    }
    ctx->pc = 0x45F190u;
    SET_GPR_U32(ctx, 31, 0x45F198u);
    ctx->pc = 0x45F194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F190u;
    // 0x45f194: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x45F190u, 0x45F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F198u;
label_45f198:
    // 0x45f198: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x45f198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_45f19c:
    // 0x45f19c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45f19cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f1a0:
    // 0x45f1a0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x45f1a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_45f1a4:
    // 0x45f1a4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x45f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45f1a8:
    // 0x45f1a8: 0x40f809  jalr        $v0
label_45f1ac:
    if (ctx->pc == 0x45F1ACu) {
        ctx->pc = 0x45F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1A8u;
        // 0x45f1ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F1B0u;
        goto label_45f1b0;
    }
    ctx->pc = 0x45F1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F1B0u);
        ctx->pc = 0x45F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1A8u;
        // 0x45f1ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F1A8u, 0x45F1B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F1B0u;
label_45f1b0:
    // 0x45f1b0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_45f1b4:
    if (ctx->pc == 0x45F1B4u) {
        ctx->pc = 0x45F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1B0u;
        // 0x45f1b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F1B8u;
        goto label_45f1b8;
    }
    ctx->pc = 0x45F1B0u;
    {
        const bool branch_taken_0x45f1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1B0u;
        // 0x45f1b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f1b0) {
            ctx->pc = 0x45F274u;
            goto label_45f274;
        }
    }
    ctx->pc = 0x45F1B8u;
label_45f1b8:
    // 0x45f1b8: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x45f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_45f1bc:
    // 0x45f1bc: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
label_45f1c0:
    if (ctx->pc == 0x45F1C0u) {
        ctx->pc = 0x45F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1BCu;
        // 0x45f1c0: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F1C4u;
        goto label_45f1c4;
    }
    ctx->pc = 0x45F1BCu;
    {
        const bool branch_taken_0x45f1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45f1bc) {
            ctx->pc = 0x45F1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F1BCu;
            // 0x45f1c0: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F278u;
            goto label_45f278;
        }
    }
    ctx->pc = 0x45F1C4u;
label_45f1c4:
    // 0x45f1c4: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x45f1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_45f1c8:
    // 0x45f1c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x45f1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_45f1cc:
    // 0x45f1cc: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
label_45f1d0:
    if (ctx->pc == 0x45F1D0u) {
        ctx->pc = 0x45F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1CCu;
        // 0x45f1d0: 0x3c057370  lui         $a1, 0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F1D4u;
        goto label_45f1d4;
    }
    ctx->pc = 0x45F1CCu;
    {
        const bool branch_taken_0x45f1cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x45F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1CCu;
        // 0x45f1d0: 0x3c057370  lui         $a1, 0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f1cc) {
            ctx->pc = 0x45F23Cu;
            goto label_45f23c;
        }
    }
    ctx->pc = 0x45F1D4u;
label_45f1d4:
    // 0x45f1d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f1d8:
    // 0x45f1d8: 0x34a56b72  ori         $a1, $a1, 0x6B72
    ctx->pc = 0x45f1d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
label_45f1dc:
    // 0x45f1dc: 0xc0ff054  jal         func_3FC150
label_45f1e0:
    if (ctx->pc == 0x45F1E0u) {
        ctx->pc = 0x45F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1DCu;
        // 0x45f1e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F1E4u;
        goto label_45f1e4;
    }
    ctx->pc = 0x45F1DCu;
    SET_GPR_U32(ctx, 31, 0x45F1E4u);
    ctx->pc = 0x45F1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F1DCu;
    // 0x45f1e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F1DCu, 0x45F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F1E4u;
label_45f1e4:
    // 0x45f1e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x45f1e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45f1e8:
    // 0x45f1e8: 0x3c056d69  lui         $a1, 0x6D69
    ctx->pc = 0x45f1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28009 << 16));
label_45f1ec:
    // 0x45f1ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45f1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f1f0:
    // 0x45f1f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f1f4:
    // 0x45f1f4: 0x34a56372  ori         $a1, $a1, 0x6372
    ctx->pc = 0x45f1f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
label_45f1f8:
    // 0x45f1f8: 0xc0ff054  jal         func_3FC150
label_45f1fc:
    if (ctx->pc == 0x45F1FCu) {
        ctx->pc = 0x45F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F1F8u;
        // 0x45f1fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F200u;
        goto label_45f200;
    }
    ctx->pc = 0x45F1F8u;
    SET_GPR_U32(ctx, 31, 0x45F200u);
    ctx->pc = 0x45F1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F1F8u;
    // 0x45f1fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F1F8u, 0x45F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F200u;
label_45f200:
    // 0x45f200: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_45f204:
    if (ctx->pc == 0x45F204u) {
        ctx->pc = 0x45F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F200u;
        // 0x45f204: 0x10982b  sltu        $s3, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F208u;
        goto label_45f208;
    }
    ctx->pc = 0x45F200u;
    {
        const bool branch_taken_0x45f200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f200) {
            ctx->pc = 0x45F204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F200u;
            // 0x45f204: 0x10982b  sltu        $s3, $zero, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F208u;
            goto label_45f208;
        }
    }
    ctx->pc = 0x45F208u;
label_45f208:
    // 0x45f208: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x45f208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_45f20c:
    // 0x45f20c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x45f20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_45f210:
    // 0x45f210: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f214:
    // 0x45f214: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x45f214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_45f218:
    // 0x45f218: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x45f218u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_45f21c:
    // 0x45f21c: 0xc0ff042  jal         func_3FC108
label_45f220:
    if (ctx->pc == 0x45F220u) {
        ctx->pc = 0x45F220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F21Cu;
        // 0x45f220: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F224u;
        goto label_45f224;
    }
    ctx->pc = 0x45F21Cu;
    SET_GPR_U32(ctx, 31, 0x45F224u);
    ctx->pc = 0x45F220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F21Cu;
    // 0x45f220: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC108u, 0x45F21Cu, 0x45F224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F224u;
label_45f224:
    // 0x45f224: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
label_45f228:
    if (ctx->pc == 0x45F228u) {
        ctx->pc = 0x45F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F224u;
        // 0x45f228: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F22Cu;
        goto label_45f22c;
    }
    ctx->pc = 0x45F224u;
    {
        const bool branch_taken_0x45f224 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x45F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F224u;
        // 0x45f228: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f224) {
            ctx->pc = 0x45F258u;
            goto label_45f258;
        }
    }
    ctx->pc = 0x45F22Cu;
label_45f22c:
    // 0x45f22c: 0xc0ff030  jal         func_3FC0C0
label_45f230:
    if (ctx->pc == 0x45F230u) {
        ctx->pc = 0x45F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F22Cu;
        // 0x45f230: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F234u;
        goto label_45f234;
    }
    ctx->pc = 0x45F22Cu;
    SET_GPR_U32(ctx, 31, 0x45F234u);
    ctx->pc = 0x45F230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F22Cu;
    // 0x45f230: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x45F22Cu, 0x45F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F234u;
label_45f234:
    // 0x45f234: 0x10000008  b           . + 4 + (0x8 << 2)
label_45f238:
    if (ctx->pc == 0x45F238u) {
        ctx->pc = 0x45F23Cu;
        goto label_45f23c;
    }
    ctx->pc = 0x45F234u;
    {
        const bool branch_taken_0x45f234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f234) {
            ctx->pc = 0x45F258u;
            goto label_45f258;
        }
    }
    ctx->pc = 0x45F23Cu;
label_45f23c:
    // 0x45f23c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f240:
    // 0x45f240: 0x34a56b72  ori         $a1, $a1, 0x6B72
    ctx->pc = 0x45f240u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
label_45f244:
    // 0x45f244: 0xc0ff054  jal         func_3FC150
label_45f248:
    if (ctx->pc == 0x45F248u) {
        ctx->pc = 0x45F248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F244u;
        // 0x45f248: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F24Cu;
        goto label_45f24c;
    }
    ctx->pc = 0x45F244u;
    SET_GPR_U32(ctx, 31, 0x45F24Cu);
    ctx->pc = 0x45F248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F244u;
    // 0x45f248: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F244u, 0x45F24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F24Cu;
label_45f24c:
    // 0x45f24c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f250:
    // 0x45f250: 0xc0ff030  jal         func_3FC0C0
label_45f254:
    if (ctx->pc == 0x45F254u) {
        ctx->pc = 0x45F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F250u;
        // 0x45f254: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F258u;
        goto label_45f258;
    }
    ctx->pc = 0x45F250u;
    SET_GPR_U32(ctx, 31, 0x45F258u);
    ctx->pc = 0x45F254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F250u;
    // 0x45f254: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x45F250u, 0x45F258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F258u;
label_45f258:
    // 0x45f258: 0xc117cd4  jal         func_45F350
label_45f25c:
    if (ctx->pc == 0x45F25Cu) {
        ctx->pc = 0x45F25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F258u;
        // 0x45f25c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F260u;
        goto label_45f260;
    }
    ctx->pc = 0x45F258u;
    SET_GPR_U32(ctx, 31, 0x45F260u);
    ctx->pc = 0x45F25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F258u;
    // 0x45f25c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F350u, 0x45F258u, 0x45F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F260u;
label_45f260:
    // 0x45f260: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x45f260u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f264:
    // 0x45f264: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_45f268:
    if (ctx->pc == 0x45F268u) {
        ctx->pc = 0x45F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F264u;
        // 0x45f268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F26Cu;
        goto label_45f26c;
    }
    ctx->pc = 0x45F264u;
    {
        const bool branch_taken_0x45f264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F264u;
        // 0x45f268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f264) {
            ctx->pc = 0x45F270u;
            goto label_45f270;
        }
    }
    ctx->pc = 0x45F26Cu;
label_45f26c:
    // 0x45f26c: 0xac620200  sw          $v0, 0x200($v1)
    ctx->pc = 0x45f26cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 512), GPR_U32(ctx, 2));
label_45f270:
    // 0x45f270: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45f270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45f274:
    // 0x45f274: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45f274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45f278:
    // 0x45f278: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45f278u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45f27c:
    // 0x45f27c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45f27cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f280:
    // 0x45f280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f284:
    // 0x45f284: 0x3e00008  jr          $ra
label_45f288:
    if (ctx->pc == 0x45F288u) {
        ctx->pc = 0x45F288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F284u;
        // 0x45f288: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F28Cu;
        goto label_fallthrough_0x45f284;
    }
    ctx->pc = 0x45F284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F284u;
        // 0x45f288: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45f284:
    ctx->pc = 0x45F28Cu;
}
