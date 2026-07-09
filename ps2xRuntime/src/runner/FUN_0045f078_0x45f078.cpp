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

// Function: FUN_0045f078
// Address: 0x45f078 - 0x45f174
void FUN_0045f078_0x45f078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045f078_0x45f078");
#endif

    switch (ctx->pc) {
        case 0x45f078u: goto label_45f078;
        case 0x45f07cu: goto label_45f07c;
        case 0x45f080u: goto label_45f080;
        case 0x45f084u: goto label_45f084;
        case 0x45f088u: goto label_45f088;
        case 0x45f08cu: goto label_45f08c;
        case 0x45f090u: goto label_45f090;
        case 0x45f094u: goto label_45f094;
        case 0x45f098u: goto label_45f098;
        case 0x45f09cu: goto label_45f09c;
        case 0x45f0a0u: goto label_45f0a0;
        case 0x45f0a4u: goto label_45f0a4;
        case 0x45f0a8u: goto label_45f0a8;
        case 0x45f0acu: goto label_45f0ac;
        case 0x45f0b0u: goto label_45f0b0;
        case 0x45f0b4u: goto label_45f0b4;
        case 0x45f0b8u: goto label_45f0b8;
        case 0x45f0bcu: goto label_45f0bc;
        case 0x45f0c0u: goto label_45f0c0;
        case 0x45f0c4u: goto label_45f0c4;
        case 0x45f0c8u: goto label_45f0c8;
        case 0x45f0ccu: goto label_45f0cc;
        case 0x45f0d0u: goto label_45f0d0;
        case 0x45f0d4u: goto label_45f0d4;
        case 0x45f0d8u: goto label_45f0d8;
        case 0x45f0dcu: goto label_45f0dc;
        case 0x45f0e0u: goto label_45f0e0;
        case 0x45f0e4u: goto label_45f0e4;
        case 0x45f0e8u: goto label_45f0e8;
        case 0x45f0ecu: goto label_45f0ec;
        case 0x45f0f0u: goto label_45f0f0;
        case 0x45f0f4u: goto label_45f0f4;
        case 0x45f0f8u: goto label_45f0f8;
        case 0x45f0fcu: goto label_45f0fc;
        case 0x45f100u: goto label_45f100;
        case 0x45f104u: goto label_45f104;
        case 0x45f108u: goto label_45f108;
        case 0x45f10cu: goto label_45f10c;
        case 0x45f110u: goto label_45f110;
        case 0x45f114u: goto label_45f114;
        case 0x45f118u: goto label_45f118;
        case 0x45f11cu: goto label_45f11c;
        case 0x45f120u: goto label_45f120;
        case 0x45f124u: goto label_45f124;
        case 0x45f128u: goto label_45f128;
        case 0x45f12cu: goto label_45f12c;
        case 0x45f130u: goto label_45f130;
        case 0x45f134u: goto label_45f134;
        case 0x45f138u: goto label_45f138;
        case 0x45f13cu: goto label_45f13c;
        case 0x45f140u: goto label_45f140;
        case 0x45f144u: goto label_45f144;
        case 0x45f148u: goto label_45f148;
        case 0x45f14cu: goto label_45f14c;
        case 0x45f150u: goto label_45f150;
        case 0x45f154u: goto label_45f154;
        case 0x45f158u: goto label_45f158;
        case 0x45f15cu: goto label_45f15c;
        case 0x45f160u: goto label_45f160;
        case 0x45f164u: goto label_45f164;
        case 0x45f168u: goto label_45f168;
        case 0x45f16cu: goto label_45f16c;
        case 0x45f170u: goto label_45f170;
        default: break;
    }

    ctx->pc = 0x45f078u;

label_45f078:
    // 0x45f078: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45f078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45f07c:
    // 0x45f07c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45f07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45f080:
    // 0x45f080: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45f080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_45f084:
    // 0x45f084: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45f084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_45f088:
    // 0x45f088: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45f088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_45f08c:
    // 0x45f08c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f090:
    // 0x45f090: 0xc0fef80  jal         func_3FBE00
label_45f094:
    if (ctx->pc == 0x45F094u) {
        ctx->pc = 0x45F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F090u;
        // 0x45f094: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F098u;
        goto label_45f098;
    }
    ctx->pc = 0x45F090u;
    SET_GPR_U32(ctx, 31, 0x45F098u);
    ctx->pc = 0x45F094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F090u;
    // 0x45f094: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x45F090u, 0x45F098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F098u;
label_45f098:
    // 0x45f098: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x45f098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_45f09c:
    // 0x45f09c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45f09cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f0a0:
    // 0x45f0a0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x45f0a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_45f0a4:
    // 0x45f0a4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x45f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45f0a8:
    // 0x45f0a8: 0x40f809  jalr        $v0
label_45f0ac:
    if (ctx->pc == 0x45F0ACu) {
        ctx->pc = 0x45F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0A8u;
        // 0x45f0ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0B0u;
        goto label_45f0b0;
    }
    ctx->pc = 0x45F0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F0B0u);
        ctx->pc = 0x45F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0A8u;
        // 0x45f0ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F0A8u, 0x45F0B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F0B0u;
label_45f0b0:
    // 0x45f0b0: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
label_45f0b4:
    if (ctx->pc == 0x45F0B4u) {
        ctx->pc = 0x45F0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0B0u;
        // 0x45f0b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0B8u;
        goto label_45f0b8;
    }
    ctx->pc = 0x45F0B0u;
    {
        const bool branch_taken_0x45f0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45F0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0B0u;
        // 0x45f0b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f0b0) {
            ctx->pc = 0x45F15Cu;
            goto label_45f15c;
        }
    }
    ctx->pc = 0x45F0B8u;
label_45f0b8:
    // 0x45f0b8: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x45f0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_45f0bc:
    // 0x45f0bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x45f0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_45f0c0:
    // 0x45f0c0: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
label_45f0c4:
    if (ctx->pc == 0x45F0C4u) {
        ctx->pc = 0x45F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0C0u;
        // 0x45f0c4: 0x3c057370  lui         $a1, 0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0C8u;
        goto label_45f0c8;
    }
    ctx->pc = 0x45F0C0u;
    {
        const bool branch_taken_0x45f0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x45F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0C0u;
        // 0x45f0c4: 0x3c057370  lui         $a1, 0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f0c0) {
            ctx->pc = 0x45F134u;
            goto label_45f134;
        }
    }
    ctx->pc = 0x45F0C8u;
label_45f0c8:
    // 0x45f0c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f0cc:
    // 0x45f0cc: 0x34a56b72  ori         $a1, $a1, 0x6B72
    ctx->pc = 0x45f0ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
label_45f0d0:
    // 0x45f0d0: 0xc0ff054  jal         func_3FC150
label_45f0d4:
    if (ctx->pc == 0x45F0D4u) {
        ctx->pc = 0x45F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0D0u;
        // 0x45f0d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0D8u;
        goto label_45f0d8;
    }
    ctx->pc = 0x45F0D0u;
    SET_GPR_U32(ctx, 31, 0x45F0D8u);
    ctx->pc = 0x45F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F0D0u;
    // 0x45f0d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F0D0u, 0x45F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F0D8u;
label_45f0d8:
    // 0x45f0d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x45f0d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45f0dc:
    // 0x45f0dc: 0x3c056d69  lui         $a1, 0x6D69
    ctx->pc = 0x45f0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28009 << 16));
label_45f0e0:
    // 0x45f0e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45f0e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f0e4:
    // 0x45f0e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f0e8:
    // 0x45f0e8: 0x34a56372  ori         $a1, $a1, 0x6372
    ctx->pc = 0x45f0e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
label_45f0ec:
    // 0x45f0ec: 0xc0ff054  jal         func_3FC150
label_45f0f0:
    if (ctx->pc == 0x45F0F0u) {
        ctx->pc = 0x45F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0ECu;
        // 0x45f0f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0F4u;
        goto label_45f0f4;
    }
    ctx->pc = 0x45F0ECu;
    SET_GPR_U32(ctx, 31, 0x45F0F4u);
    ctx->pc = 0x45F0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F0ECu;
    // 0x45f0f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F0ECu, 0x45F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F0F4u;
label_45f0f4:
    // 0x45f0f4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_45f0f8:
    if (ctx->pc == 0x45F0F8u) {
        ctx->pc = 0x45F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F0F4u;
        // 0x45f0f8: 0x10982b  sltu        $s3, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F0FCu;
        goto label_45f0fc;
    }
    ctx->pc = 0x45F0F4u;
    {
        const bool branch_taken_0x45f0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f0f4) {
            ctx->pc = 0x45F0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F0F4u;
            // 0x45f0f8: 0x10982b  sltu        $s3, $zero, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F0FCu;
            goto label_45f0fc;
        }
    }
    ctx->pc = 0x45F0FCu;
label_45f0fc:
    // 0x45f0fc: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x45f0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_45f100:
    // 0x45f100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x45f100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_45f104:
    // 0x45f104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f108:
    // 0x45f108: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x45f108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_45f10c:
    // 0x45f10c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x45f10cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_45f110:
    // 0x45f110: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x45f110u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_45f114:
    // 0x45f114: 0xc0ff042  jal         func_3FC108
label_45f118:
    if (ctx->pc == 0x45F118u) {
        ctx->pc = 0x45F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F114u;
        // 0x45f118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F11Cu;
        goto label_45f11c;
    }
    ctx->pc = 0x45F114u;
    SET_GPR_U32(ctx, 31, 0x45F11Cu);
    ctx->pc = 0x45F118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F114u;
    // 0x45f118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC108u, 0x45F114u, 0x45F11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F11Cu;
label_45f11c:
    // 0x45f11c: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
label_45f120:
    if (ctx->pc == 0x45F120u) {
        ctx->pc = 0x45F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F11Cu;
        // 0x45f120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F124u;
        goto label_45f124;
    }
    ctx->pc = 0x45F11Cu;
    {
        const bool branch_taken_0x45f11c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x45F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F11Cu;
        // 0x45f120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f11c) {
            ctx->pc = 0x45F140u;
            goto label_45f140;
        }
    }
    ctx->pc = 0x45F124u;
label_45f124:
    // 0x45f124: 0xc0ff030  jal         func_3FC0C0
label_45f128:
    if (ctx->pc == 0x45F128u) {
        ctx->pc = 0x45F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F124u;
        // 0x45f128: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F12Cu;
        goto label_45f12c;
    }
    ctx->pc = 0x45F124u;
    SET_GPR_U32(ctx, 31, 0x45F12Cu);
    ctx->pc = 0x45F128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F124u;
    // 0x45f128: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x45F124u, 0x45F12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F12Cu;
label_45f12c:
    // 0x45f12c: 0x10000004  b           . + 4 + (0x4 << 2)
label_45f130:
    if (ctx->pc == 0x45F130u) {
        ctx->pc = 0x45F134u;
        goto label_45f134;
    }
    ctx->pc = 0x45F12Cu;
    {
        const bool branch_taken_0x45f12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f12c) {
            ctx->pc = 0x45F140u;
            goto label_45f140;
        }
    }
    ctx->pc = 0x45F134u;
label_45f134:
    // 0x45f134: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45f134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45f138:
    // 0x45f138: 0xc0ff030  jal         func_3FC0C0
label_45f13c:
    if (ctx->pc == 0x45F13Cu) {
        ctx->pc = 0x45F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F138u;
        // 0x45f13c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F140u;
        goto label_45f140;
    }
    ctx->pc = 0x45F138u;
    SET_GPR_U32(ctx, 31, 0x45F140u);
    ctx->pc = 0x45F13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F138u;
    // 0x45f13c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x45F138u, 0x45F140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F140u;
label_45f140:
    // 0x45f140: 0xc117cd4  jal         func_45F350
label_45f144:
    if (ctx->pc == 0x45F144u) {
        ctx->pc = 0x45F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F140u;
        // 0x45f144: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F148u;
        goto label_45f148;
    }
    ctx->pc = 0x45F140u;
    SET_GPR_U32(ctx, 31, 0x45F148u);
    ctx->pc = 0x45F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F140u;
    // 0x45f144: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F350u, 0x45F140u, 0x45F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F148u;
label_45f148:
    // 0x45f148: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x45f148u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f14c:
    // 0x45f14c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_45f150:
    if (ctx->pc == 0x45F150u) {
        ctx->pc = 0x45F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F14Cu;
        // 0x45f150: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F154u;
        goto label_45f154;
    }
    ctx->pc = 0x45F14Cu;
    {
        const bool branch_taken_0x45f14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F14Cu;
        // 0x45f150: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f14c) {
            ctx->pc = 0x45F158u;
            goto label_45f158;
        }
    }
    ctx->pc = 0x45F154u;
label_45f154:
    // 0x45f154: 0xac620200  sw          $v0, 0x200($v1)
    ctx->pc = 0x45f154u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 512), GPR_U32(ctx, 2));
label_45f158:
    // 0x45f158: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45f158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45f15c:
    // 0x45f15c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45f15cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45f160:
    // 0x45f160: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45f160u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45f164:
    // 0x45f164: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45f164u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f168:
    // 0x45f168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f16c:
    // 0x45f16c: 0x3e00008  jr          $ra
label_45f170:
    if (ctx->pc == 0x45F170u) {
        ctx->pc = 0x45F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F16Cu;
        // 0x45f170: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F174u;
        goto label_fallthrough_0x45f16c;
    }
    ctx->pc = 0x45F16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F16Cu;
        // 0x45f170: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45f16c:
    ctx->pc = 0x45F174u;
}
