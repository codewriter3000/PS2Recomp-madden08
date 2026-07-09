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

// Function: FUN_00396158
// Address: 0x396158 - 0x396238
void FUN_00396158_0x396158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396158_0x396158");
#endif

    switch (ctx->pc) {
        case 0x396158u: goto label_396158;
        case 0x39615cu: goto label_39615c;
        case 0x396160u: goto label_396160;
        case 0x396164u: goto label_396164;
        case 0x396168u: goto label_396168;
        case 0x39616cu: goto label_39616c;
        case 0x396170u: goto label_396170;
        case 0x396174u: goto label_396174;
        case 0x396178u: goto label_396178;
        case 0x39617cu: goto label_39617c;
        case 0x396180u: goto label_396180;
        case 0x396184u: goto label_396184;
        case 0x396188u: goto label_396188;
        case 0x39618cu: goto label_39618c;
        case 0x396190u: goto label_396190;
        case 0x396194u: goto label_396194;
        case 0x396198u: goto label_396198;
        case 0x39619cu: goto label_39619c;
        case 0x3961a0u: goto label_3961a0;
        case 0x3961a4u: goto label_3961a4;
        case 0x3961a8u: goto label_3961a8;
        case 0x3961acu: goto label_3961ac;
        case 0x3961b0u: goto label_3961b0;
        case 0x3961b4u: goto label_3961b4;
        case 0x3961b8u: goto label_3961b8;
        case 0x3961bcu: goto label_3961bc;
        case 0x3961c0u: goto label_3961c0;
        case 0x3961c4u: goto label_3961c4;
        case 0x3961c8u: goto label_3961c8;
        case 0x3961ccu: goto label_3961cc;
        case 0x3961d0u: goto label_3961d0;
        case 0x3961d4u: goto label_3961d4;
        case 0x3961d8u: goto label_3961d8;
        case 0x3961dcu: goto label_3961dc;
        case 0x3961e0u: goto label_3961e0;
        case 0x3961e4u: goto label_3961e4;
        case 0x3961e8u: goto label_3961e8;
        case 0x3961ecu: goto label_3961ec;
        case 0x3961f0u: goto label_3961f0;
        case 0x3961f4u: goto label_3961f4;
        case 0x3961f8u: goto label_3961f8;
        case 0x3961fcu: goto label_3961fc;
        case 0x396200u: goto label_396200;
        case 0x396204u: goto label_396204;
        case 0x396208u: goto label_396208;
        case 0x39620cu: goto label_39620c;
        case 0x396210u: goto label_396210;
        case 0x396214u: goto label_396214;
        case 0x396218u: goto label_396218;
        case 0x39621cu: goto label_39621c;
        case 0x396220u: goto label_396220;
        case 0x396224u: goto label_396224;
        case 0x396228u: goto label_396228;
        case 0x39622cu: goto label_39622c;
        case 0x396230u: goto label_396230;
        case 0x396234u: goto label_396234;
        default: break;
    }

    ctx->pc = 0x396158u;

label_396158:
    // 0x396158: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x396158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39615c:
    // 0x39615c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x39615cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_396160:
    // 0x396160: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x396160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_396164:
    // 0x396164: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x396164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_396168:
    // 0x396168: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x396168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_39616c:
    // 0x39616c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x39616cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_396170:
    // 0x396170: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x396170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_396174:
    // 0x396174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396178:
    // 0x396178: 0xc0df54c  jal         func_37D530
label_39617c:
    if (ctx->pc == 0x39617Cu) {
        ctx->pc = 0x39617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396178u;
        // 0x39617c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396180u;
        goto label_396180;
    }
    ctx->pc = 0x396178u;
    SET_GPR_U32(ctx, 31, 0x396180u);
    ctx->pc = 0x39617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396178u;
    // 0x39617c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x396178u, 0x396180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396180u;
label_396180:
    // 0x396180: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x396180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_396184:
    // 0x396184: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x396184u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_396188:
    // 0x396188: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x396188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39618c:
    // 0x39618c: 0xa0f809  jalr        $a1
label_396190:
    if (ctx->pc == 0x396190u) {
        ctx->pc = 0x396190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39618Cu;
        // 0x396190: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396194u;
        goto label_396194;
    }
    ctx->pc = 0x39618Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x396194u);
        ctx->pc = 0x396190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39618Cu;
        // 0x396190: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39618Cu, 0x396194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396194u;
label_396194:
    // 0x396194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x396194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_396198:
    // 0x396198: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x396198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39619c:
    // 0x39619c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39619cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3961a0:
    // 0x3961a0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3961a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3961a4:
    // 0x3961a4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3961a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3961a8:
    // 0x3961a8: 0x40f809  jalr        $v0
label_3961ac:
    if (ctx->pc == 0x3961ACu) {
        ctx->pc = 0x3961ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961A8u;
        // 0x3961ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961B0u;
        goto label_3961b0;
    }
    ctx->pc = 0x3961A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3961B0u);
        ctx->pc = 0x3961ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961A8u;
        // 0x3961ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3961A8u, 0x3961B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3961B0u;
label_3961b0:
    // 0x3961b0: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_3961b4:
    if (ctx->pc == 0x3961B4u) {
        ctx->pc = 0x3961B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961B0u;
        // 0x3961b4: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961B8u;
        goto label_3961b8;
    }
    ctx->pc = 0x3961B0u;
    {
        const bool branch_taken_0x3961b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3961b0) {
            ctx->pc = 0x3961B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3961B0u;
            // 0x3961b4: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x396204u;
            goto label_396204;
        }
    }
    ctx->pc = 0x3961B8u;
label_3961b8:
    // 0x3961b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3961b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3961bc:
    // 0x3961bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3961bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3961c0:
    // 0x3961c0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3961c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3961c4:
    // 0x3961c4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3961c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3961c8:
    // 0x3961c8: 0x40f809  jalr        $v0
label_3961cc:
    if (ctx->pc == 0x3961CCu) {
        ctx->pc = 0x3961CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961C8u;
        // 0x3961cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961D0u;
        goto label_3961d0;
    }
    ctx->pc = 0x3961C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3961D0u);
        ctx->pc = 0x3961CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961C8u;
        // 0x3961cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3961C8u, 0x3961D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3961D0u;
label_3961d0:
    // 0x3961d0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3961d4:
    if (ctx->pc == 0x3961D4u) {
        ctx->pc = 0x3961D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961D0u;
        // 0x3961d4: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961D8u;
        goto label_3961d8;
    }
    ctx->pc = 0x3961D0u;
    {
        const bool branch_taken_0x3961d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3961d0) {
            ctx->pc = 0x3961D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3961D0u;
            // 0x3961d4: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3961E4u;
            goto label_3961e4;
        }
    }
    ctx->pc = 0x3961D8u;
label_3961d8:
    // 0x3961d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3961d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3961dc:
    // 0x3961dc: 0x10000005  b           . + 4 + (0x5 << 2)
label_3961e0:
    if (ctx->pc == 0x3961E0u) {
        ctx->pc = 0x3961E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961DCu;
        // 0x3961e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961E4u;
        goto label_3961e4;
    }
    ctx->pc = 0x3961DCu;
    {
        const bool branch_taken_0x3961dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3961E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961DCu;
        // 0x3961e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3961dc) {
            ctx->pc = 0x3961F4u;
            goto label_3961f4;
        }
    }
    ctx->pc = 0x3961E4u;
label_3961e4:
    // 0x3961e4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_3961e8:
    if (ctx->pc == 0x3961E8u) {
        ctx->pc = 0x3961E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961E4u;
        // 0x3961e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961ECu;
        goto label_3961ec;
    }
    ctx->pc = 0x3961E4u;
    {
        const bool branch_taken_0x3961e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3961E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961E4u;
        // 0x3961e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3961e4) {
            ctx->pc = 0x3961F4u;
            goto label_3961f4;
        }
    }
    ctx->pc = 0x3961ECu;
label_3961ec:
    // 0x3961ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3961ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3961f0:
    // 0x3961f0: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x3961f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_3961f4:
    // 0x3961f4: 0xc117104  jal         func_45C410
label_3961f8:
    if (ctx->pc == 0x3961F8u) {
        ctx->pc = 0x3961F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961F4u;
        // 0x3961f8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3961FCu;
        goto label_3961fc;
    }
    ctx->pc = 0x3961F4u;
    SET_GPR_U32(ctx, 31, 0x3961FCu);
    ctx->pc = 0x3961F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3961F4u;
    // 0x3961f8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3961F4u, 0x3961FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3961FCu;
label_3961fc:
    // 0x3961fc: 0x10000008  b           . + 4 + (0x8 << 2)
label_396200:
    if (ctx->pc == 0x396200u) {
        ctx->pc = 0x396200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961FCu;
        // 0x396200: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396204u;
        goto label_396204;
    }
    ctx->pc = 0x3961FCu;
    {
        const bool branch_taken_0x3961fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x396200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3961FCu;
        // 0x396200: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3961fc) {
            ctx->pc = 0x396220u;
            goto label_396220;
        }
    }
    ctx->pc = 0x396204u;
label_396204:
    // 0x396204: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_396208:
    if (ctx->pc == 0x396208u) {
        ctx->pc = 0x396208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396204u;
        // 0x396208: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39620Cu;
        goto label_39620c;
    }
    ctx->pc = 0x396204u;
    {
        const bool branch_taken_0x396204 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x396208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396204u;
        // 0x396208: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396204) {
            ctx->pc = 0x396214u;
            goto label_396214;
        }
    }
    ctx->pc = 0x39620Cu;
label_39620c:
    // 0x39620c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x39620cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_396210:
    // 0x396210: 0x24450708  addiu       $a1, $v0, 0x708
    ctx->pc = 0x396210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_396214:
    // 0x396214: 0xc117104  jal         func_45C410
label_396218:
    if (ctx->pc == 0x396218u) {
        ctx->pc = 0x396218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396214u;
        // 0x396218: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39621Cu;
        goto label_39621c;
    }
    ctx->pc = 0x396214u;
    SET_GPR_U32(ctx, 31, 0x39621Cu);
    ctx->pc = 0x396218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396214u;
    // 0x396218: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x396214u, 0x39621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39621Cu;
label_39621c:
    // 0x39621c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39621cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_396220:
    // 0x396220: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x396220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396224:
    // 0x396224: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x396224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396228:
    // 0x396228: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x396228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39622c:
    // 0x39622c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39622cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396230:
    // 0x396230: 0x3e00008  jr          $ra
label_396234:
    if (ctx->pc == 0x396234u) {
        ctx->pc = 0x396234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396230u;
        // 0x396234: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396238u;
        goto label_fallthrough_0x396230;
    }
    ctx->pc = 0x396230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396230u;
        // 0x396234: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x396230:
    ctx->pc = 0x396238u;
}
