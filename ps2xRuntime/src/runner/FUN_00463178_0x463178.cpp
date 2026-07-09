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

// Function: FUN_00463178
// Address: 0x463178 - 0x4632fc
void FUN_00463178_0x463178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00463178_0x463178");
#endif

    switch (ctx->pc) {
        case 0x463178u: goto label_463178;
        case 0x46317cu: goto label_46317c;
        case 0x463180u: goto label_463180;
        case 0x463184u: goto label_463184;
        case 0x463188u: goto label_463188;
        case 0x46318cu: goto label_46318c;
        case 0x463190u: goto label_463190;
        case 0x463194u: goto label_463194;
        case 0x463198u: goto label_463198;
        case 0x46319cu: goto label_46319c;
        case 0x4631a0u: goto label_4631a0;
        case 0x4631a4u: goto label_4631a4;
        case 0x4631a8u: goto label_4631a8;
        case 0x4631acu: goto label_4631ac;
        case 0x4631b0u: goto label_4631b0;
        case 0x4631b4u: goto label_4631b4;
        case 0x4631b8u: goto label_4631b8;
        case 0x4631bcu: goto label_4631bc;
        case 0x4631c0u: goto label_4631c0;
        case 0x4631c4u: goto label_4631c4;
        case 0x4631c8u: goto label_4631c8;
        case 0x4631ccu: goto label_4631cc;
        case 0x4631d0u: goto label_4631d0;
        case 0x4631d4u: goto label_4631d4;
        case 0x4631d8u: goto label_4631d8;
        case 0x4631dcu: goto label_4631dc;
        case 0x4631e0u: goto label_4631e0;
        case 0x4631e4u: goto label_4631e4;
        case 0x4631e8u: goto label_4631e8;
        case 0x4631ecu: goto label_4631ec;
        case 0x4631f0u: goto label_4631f0;
        case 0x4631f4u: goto label_4631f4;
        case 0x4631f8u: goto label_4631f8;
        case 0x4631fcu: goto label_4631fc;
        case 0x463200u: goto label_463200;
        case 0x463204u: goto label_463204;
        case 0x463208u: goto label_463208;
        case 0x46320cu: goto label_46320c;
        case 0x463210u: goto label_463210;
        case 0x463214u: goto label_463214;
        case 0x463218u: goto label_463218;
        case 0x46321cu: goto label_46321c;
        case 0x463220u: goto label_463220;
        case 0x463224u: goto label_463224;
        case 0x463228u: goto label_463228;
        case 0x46322cu: goto label_46322c;
        case 0x463230u: goto label_463230;
        case 0x463234u: goto label_463234;
        case 0x463238u: goto label_463238;
        case 0x46323cu: goto label_46323c;
        case 0x463240u: goto label_463240;
        case 0x463244u: goto label_463244;
        case 0x463248u: goto label_463248;
        case 0x46324cu: goto label_46324c;
        case 0x463250u: goto label_463250;
        case 0x463254u: goto label_463254;
        case 0x463258u: goto label_463258;
        case 0x46325cu: goto label_46325c;
        case 0x463260u: goto label_463260;
        case 0x463264u: goto label_463264;
        case 0x463268u: goto label_463268;
        case 0x46326cu: goto label_46326c;
        case 0x463270u: goto label_463270;
        case 0x463274u: goto label_463274;
        case 0x463278u: goto label_463278;
        case 0x46327cu: goto label_46327c;
        case 0x463280u: goto label_463280;
        case 0x463284u: goto label_463284;
        case 0x463288u: goto label_463288;
        case 0x46328cu: goto label_46328c;
        case 0x463290u: goto label_463290;
        case 0x463294u: goto label_463294;
        case 0x463298u: goto label_463298;
        case 0x46329cu: goto label_46329c;
        case 0x4632a0u: goto label_4632a0;
        case 0x4632a4u: goto label_4632a4;
        case 0x4632a8u: goto label_4632a8;
        case 0x4632acu: goto label_4632ac;
        case 0x4632b0u: goto label_4632b0;
        case 0x4632b4u: goto label_4632b4;
        case 0x4632b8u: goto label_4632b8;
        case 0x4632bcu: goto label_4632bc;
        case 0x4632c0u: goto label_4632c0;
        case 0x4632c4u: goto label_4632c4;
        case 0x4632c8u: goto label_4632c8;
        case 0x4632ccu: goto label_4632cc;
        case 0x4632d0u: goto label_4632d0;
        case 0x4632d4u: goto label_4632d4;
        case 0x4632d8u: goto label_4632d8;
        case 0x4632dcu: goto label_4632dc;
        case 0x4632e0u: goto label_4632e0;
        case 0x4632e4u: goto label_4632e4;
        case 0x4632e8u: goto label_4632e8;
        case 0x4632ecu: goto label_4632ec;
        case 0x4632f0u: goto label_4632f0;
        case 0x4632f4u: goto label_4632f4;
        case 0x4632f8u: goto label_4632f8;
        default: break;
    }

    ctx->pc = 0x463178u;

label_463178:
    // 0x463178: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x463178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_46317c:
    // 0x46317c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46317cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_463180:
    // 0x463180: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x463180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_463184:
    // 0x463184: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x463184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_463188:
    // 0x463188: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x463188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_46318c:
    // 0x46318c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x46318cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_463190:
    // 0x463190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x463190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_463194:
    // 0x463194: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x463194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_463198:
    // 0x463198: 0xc0fb8ec  jal         func_3EE3B0
label_46319c:
    if (ctx->pc == 0x46319Cu) {
        ctx->pc = 0x46319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463198u;
        // 0x46319c: 0x8e25003c  lw          $a1, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4631A0u;
        goto label_4631a0;
    }
    ctx->pc = 0x463198u;
    SET_GPR_U32(ctx, 31, 0x4631A0u);
    ctx->pc = 0x46319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463198u;
    // 0x46319c: 0x8e25003c  lw          $a1, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE3B0u, 0x463198u, 0x4631A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4631A0u;
label_4631a0:
    // 0x4631a0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4631a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4631a4:
    // 0x4631a4: 0x1443004f  bne         $v0, $v1, . + 4 + (0x4F << 2)
label_4631a8:
    if (ctx->pc == 0x4631A8u) {
        ctx->pc = 0x4631A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631A4u;
        // 0x4631a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4631ACu;
        goto label_4631ac;
    }
    ctx->pc = 0x4631A4u;
    {
        const bool branch_taken_0x4631a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4631A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631A4u;
        // 0x4631a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4631a4) {
            ctx->pc = 0x4632E4u;
            goto label_4632e4;
        }
    }
    ctx->pc = 0x4631ACu;
label_4631ac:
    // 0x4631ac: 0xc0fb920  jal         func_3EE480
label_4631b0:
    if (ctx->pc == 0x4631B0u) {
        ctx->pc = 0x4631B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631ACu;
        // 0x4631b0: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4631B4u;
        goto label_4631b4;
    }
    ctx->pc = 0x4631ACu;
    SET_GPR_U32(ctx, 31, 0x4631B4u);
    ctx->pc = 0x4631B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4631ACu;
    // 0x4631b0: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE480u, 0x4631ACu, 0x4631B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4631B4u;
label_4631b4:
    // 0x4631b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4631b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4631b8:
    // 0x4631b8: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4631b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_4631bc:
    // 0x4631bc: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
label_4631c0:
    if (ctx->pc == 0x4631C0u) {
        ctx->pc = 0x4631C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631BCu;
        // 0x4631c0: 0xae23003c  sw          $v1, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4631C4u;
        goto label_4631c4;
    }
    ctx->pc = 0x4631BCu;
    {
        const bool branch_taken_0x4631bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4631C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631BCu;
        // 0x4631c0: 0xae23003c  sw          $v1, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4631bc) {
            ctx->pc = 0x4632E0u;
            goto label_4632e0;
        }
    }
    ctx->pc = 0x4631C4u;
label_4631c4:
    // 0x4631c4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4631c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_4631c8:
    // 0x4631c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4631c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_4631cc:
    // 0x4631cc: 0x24422b30  addiu       $v0, $v0, 0x2B30
    ctx->pc = 0x4631ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11056));
label_4631d0:
    // 0x4631d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4631d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4631d4:
    // 0x4631d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4631d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4631d8:
    // 0x4631d8: 0x800008  jr          $a0
label_4631dc:
    if (ctx->pc == 0x4631DCu) {
        ctx->pc = 0x4631E0u;
        goto label_4631e0;
    }
    ctx->pc = 0x4631D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4631E0u: goto label_4631e0;
            case 0x463228u: goto label_463228;
            case 0x46327Cu: goto label_46327c;
            case 0x4632D4u: goto label_4632d4;
            case 0x4632E0u: goto label_4632e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4631D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4631E0u;
label_4631e0:
    // 0x4631e0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4631e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4631e4:
    // 0x4631e4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4631e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4631e8:
    // 0x4631e8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x4631e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4631ec:
    // 0x4631ec: 0x40f809  jalr        $v0
label_4631f0:
    if (ctx->pc == 0x4631F0u) {
        ctx->pc = 0x4631F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631ECu;
        // 0x4631f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4631F4u;
        goto label_4631f4;
    }
    ctx->pc = 0x4631ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4631F4u);
        ctx->pc = 0x4631F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4631ECu;
        // 0x4631f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4631ECu, 0x4631F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4631F4u;
label_4631f4:
    // 0x4631f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4631f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4631f8:
    // 0x4631f8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x4631f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_4631fc:
    // 0x4631fc: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x4631fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_463200:
    // 0x463200: 0xa0f809  jalr        $a1
label_463204:
    if (ctx->pc == 0x463204u) {
        ctx->pc = 0x463204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463200u;
        // 0x463204: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463208u;
        goto label_463208;
    }
    ctx->pc = 0x463200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x463208u);
        ctx->pc = 0x463204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463200u;
        // 0x463204: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463200u, 0x463208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463208u;
label_463208:
    // 0x463208: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x463208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_46320c:
    // 0x46320c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46320cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463210:
    // 0x463210: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x463210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_463214:
    // 0x463214: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x463214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_463218:
    // 0x463218: 0xc0fb7a4  jal         func_3EDE90
label_46321c:
    if (ctx->pc == 0x46321Cu) {
        ctx->pc = 0x46321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463218u;
        // 0x46321c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463220u;
        goto label_463220;
    }
    ctx->pc = 0x463218u;
    SET_GPR_U32(ctx, 31, 0x463220u);
    ctx->pc = 0x46321Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463218u;
    // 0x46321c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EDE90u, 0x463218u, 0x463220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463220u;
label_463220:
    // 0x463220: 0x10000030  b           . + 4 + (0x30 << 2)
label_463224:
    if (ctx->pc == 0x463224u) {
        ctx->pc = 0x463224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463220u;
        // 0x463224: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463228u;
        goto label_463228;
    }
    ctx->pc = 0x463220u;
    {
        const bool branch_taken_0x463220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x463224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463220u;
        // 0x463224: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463220) {
            ctx->pc = 0x4632E4u;
            goto label_4632e4;
        }
    }
    ctx->pc = 0x463228u;
label_463228:
    // 0x463228: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x463228u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_46322c:
    // 0x46322c: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x46322cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_463230:
    // 0x463230: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x463230u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_463234:
    // 0x463234: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
label_463238:
    if (ctx->pc == 0x463238u) {
        ctx->pc = 0x463238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463234u;
        // 0x463238: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46323Cu;
        goto label_46323c;
    }
    ctx->pc = 0x463234u;
    {
        const bool branch_taken_0x463234 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x463238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463234u;
        // 0x463238: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463234) {
            ctx->pc = 0x4632E0u;
            goto label_4632e0;
        }
    }
    ctx->pc = 0x46323Cu;
label_46323c:
    // 0x46323c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46323cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463240:
    // 0x463240: 0xc117016  jal         func_45C058
label_463244:
    if (ctx->pc == 0x463244u) {
        ctx->pc = 0x463244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463240u;
        // 0x463244: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463248u;
        goto label_463248;
    }
    ctx->pc = 0x463240u;
    SET_GPR_U32(ctx, 31, 0x463248u);
    ctx->pc = 0x463244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463240u;
    // 0x463244: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x463240u, 0x463248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463248u;
label_463248:
    // 0x463248: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x463248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_46324c:
    // 0x46324c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x46324cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_463250:
    // 0x463250: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x463250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_463254:
    // 0x463254: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x463254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_463258:
    // 0x463258: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x463258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_46325c:
    // 0x46325c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x46325cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_463260:
    // 0x463260: 0x60f809  jalr        $v1
label_463264:
    if (ctx->pc == 0x463264u) {
        ctx->pc = 0x463264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463260u;
        // 0x463264: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463268u;
        goto label_463268;
    }
    ctx->pc = 0x463260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x463268u);
        ctx->pc = 0x463264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463260u;
        // 0x463264: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463260u, 0x463268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463268u;
label_463268:
    // 0x463268: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x463268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_46326c:
    // 0x46326c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_463270:
    if (ctx->pc == 0x463270u) {
        ctx->pc = 0x463270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46326Cu;
        // 0x463270: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463274u;
        goto label_463274;
    }
    ctx->pc = 0x46326Cu;
    {
        const bool branch_taken_0x46326c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x463270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46326Cu;
        // 0x463270: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46326c) {
            ctx->pc = 0x463240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_463240;
        }
    }
    ctx->pc = 0x463274u;
label_463274:
    // 0x463274: 0x1000001b  b           . + 4 + (0x1B << 2)
label_463278:
    if (ctx->pc == 0x463278u) {
        ctx->pc = 0x463278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463274u;
        // 0x463278: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46327Cu;
        goto label_46327c;
    }
    ctx->pc = 0x463274u;
    {
        const bool branch_taken_0x463274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x463278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463274u;
        // 0x463278: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463274) {
            ctx->pc = 0x4632E4u;
            goto label_4632e4;
        }
    }
    ctx->pc = 0x46327Cu;
label_46327c:
    // 0x46327c: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x46327cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_463280:
    // 0x463280: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x463280u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_463284:
    // 0x463284: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x463284u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_463288:
    // 0x463288: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
label_46328c:
    if (ctx->pc == 0x46328Cu) {
        ctx->pc = 0x46328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463288u;
        // 0x46328c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463290u;
        goto label_463290;
    }
    ctx->pc = 0x463288u;
    {
        const bool branch_taken_0x463288 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x46328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463288u;
        // 0x46328c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463288) {
            ctx->pc = 0x4632E0u;
            goto label_4632e0;
        }
    }
    ctx->pc = 0x463290u;
label_463290:
    // 0x463290: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463294:
    // 0x463294: 0x0  nop
    ctx->pc = 0x463294u;
    // NOP
label_463298:
    // 0x463298: 0xc117016  jal         func_45C058
label_46329c:
    if (ctx->pc == 0x46329Cu) {
        ctx->pc = 0x46329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463298u;
        // 0x46329c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632A0u;
        goto label_4632a0;
    }
    ctx->pc = 0x463298u;
    SET_GPR_U32(ctx, 31, 0x4632A0u);
    ctx->pc = 0x46329Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463298u;
    // 0x46329c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x463298u, 0x4632A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4632A0u;
label_4632a0:
    // 0x4632a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4632a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4632a4:
    // 0x4632a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x4632a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4632a8:
    // 0x4632a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4632a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4632ac:
    // 0x4632ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4632acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4632b0:
    // 0x4632b0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4632b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4632b4:
    // 0x4632b4: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4632b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4632b8:
    // 0x4632b8: 0x60f809  jalr        $v1
label_4632bc:
    if (ctx->pc == 0x4632BCu) {
        ctx->pc = 0x4632BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632B8u;
        // 0x4632bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632C0u;
        goto label_4632c0;
    }
    ctx->pc = 0x4632B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4632C0u);
        ctx->pc = 0x4632BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632B8u;
        // 0x4632bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4632B8u, 0x4632C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4632C0u;
label_4632c0:
    // 0x4632c0: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x4632c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_4632c4:
    // 0x4632c4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_4632c8:
    if (ctx->pc == 0x4632C8u) {
        ctx->pc = 0x4632C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632C4u;
        // 0x4632c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632CCu;
        goto label_4632cc;
    }
    ctx->pc = 0x4632C4u;
    {
        const bool branch_taken_0x4632c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4632C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632C4u;
        // 0x4632c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4632c4) {
            ctx->pc = 0x463298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_463298;
        }
    }
    ctx->pc = 0x4632CCu;
label_4632cc:
    // 0x4632cc: 0x10000005  b           . + 4 + (0x5 << 2)
label_4632d0:
    if (ctx->pc == 0x4632D0u) {
        ctx->pc = 0x4632D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632CCu;
        // 0x4632d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632D4u;
        goto label_4632d4;
    }
    ctx->pc = 0x4632CCu;
    {
        const bool branch_taken_0x4632cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4632D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632CCu;
        // 0x4632d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4632cc) {
            ctx->pc = 0x4632E4u;
            goto label_4632e4;
        }
    }
    ctx->pc = 0x4632D4u;
label_4632d4:
    // 0x4632d4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x4632d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_4632d8:
    // 0x4632d8: 0xc115956  jal         func_456558
label_4632dc:
    if (ctx->pc == 0x4632DCu) {
        ctx->pc = 0x4632DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632D8u;
        // 0x4632dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632E0u;
        goto label_4632e0;
    }
    ctx->pc = 0x4632D8u;
    SET_GPR_U32(ctx, 31, 0x4632E0u);
    ctx->pc = 0x4632DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4632D8u;
    // 0x4632dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456558u, 0x4632D8u, 0x4632E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4632E0u;
label_4632e0:
    // 0x4632e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4632e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4632e4:
    // 0x4632e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4632e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4632e8:
    // 0x4632e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4632e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4632ec:
    // 0x4632ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4632ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4632f0:
    // 0x4632f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4632f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4632f4:
    // 0x4632f4: 0x3e00008  jr          $ra
label_4632f8:
    if (ctx->pc == 0x4632F8u) {
        ctx->pc = 0x4632F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632F4u;
        // 0x4632f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4632FCu;
        goto label_fallthrough_0x4632f4;
    }
    ctx->pc = 0x4632F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4632F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4632F4u;
        // 0x4632f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4632F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4632f4:
    ctx->pc = 0x4632FCu;
}
