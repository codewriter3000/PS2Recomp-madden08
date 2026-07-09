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

// Function: sub_005DDCF0
// Address: 0x5ddcf0 - 0x5ddee0
void sub_005DDCF0_0x5ddcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DDCF0_0x5ddcf0");
#endif

    switch (ctx->pc) {
        case 0x5ddcf0u: goto label_5ddcf0;
        case 0x5ddcf4u: goto label_5ddcf4;
        case 0x5ddcf8u: goto label_5ddcf8;
        case 0x5ddcfcu: goto label_5ddcfc;
        case 0x5ddd00u: goto label_5ddd00;
        case 0x5ddd04u: goto label_5ddd04;
        case 0x5ddd08u: goto label_5ddd08;
        case 0x5ddd0cu: goto label_5ddd0c;
        case 0x5ddd10u: goto label_5ddd10;
        case 0x5ddd14u: goto label_5ddd14;
        case 0x5ddd18u: goto label_5ddd18;
        case 0x5ddd1cu: goto label_5ddd1c;
        case 0x5ddd20u: goto label_5ddd20;
        case 0x5ddd24u: goto label_5ddd24;
        case 0x5ddd28u: goto label_5ddd28;
        case 0x5ddd2cu: goto label_5ddd2c;
        case 0x5ddd30u: goto label_5ddd30;
        case 0x5ddd34u: goto label_5ddd34;
        case 0x5ddd38u: goto label_5ddd38;
        case 0x5ddd3cu: goto label_5ddd3c;
        case 0x5ddd40u: goto label_5ddd40;
        case 0x5ddd44u: goto label_5ddd44;
        case 0x5ddd48u: goto label_5ddd48;
        case 0x5ddd4cu: goto label_5ddd4c;
        case 0x5ddd50u: goto label_5ddd50;
        case 0x5ddd54u: goto label_5ddd54;
        case 0x5ddd58u: goto label_5ddd58;
        case 0x5ddd5cu: goto label_5ddd5c;
        case 0x5ddd60u: goto label_5ddd60;
        case 0x5ddd64u: goto label_5ddd64;
        case 0x5ddd68u: goto label_5ddd68;
        case 0x5ddd6cu: goto label_5ddd6c;
        case 0x5ddd70u: goto label_5ddd70;
        case 0x5ddd74u: goto label_5ddd74;
        case 0x5ddd78u: goto label_5ddd78;
        case 0x5ddd7cu: goto label_5ddd7c;
        case 0x5ddd80u: goto label_5ddd80;
        case 0x5ddd84u: goto label_5ddd84;
        case 0x5ddd88u: goto label_5ddd88;
        case 0x5ddd8cu: goto label_5ddd8c;
        case 0x5ddd90u: goto label_5ddd90;
        case 0x5ddd94u: goto label_5ddd94;
        case 0x5ddd98u: goto label_5ddd98;
        case 0x5ddd9cu: goto label_5ddd9c;
        case 0x5ddda0u: goto label_5ddda0;
        case 0x5ddda4u: goto label_5ddda4;
        case 0x5ddda8u: goto label_5ddda8;
        case 0x5dddacu: goto label_5dddac;
        case 0x5dddb0u: goto label_5dddb0;
        case 0x5dddb4u: goto label_5dddb4;
        case 0x5dddb8u: goto label_5dddb8;
        case 0x5dddbcu: goto label_5dddbc;
        case 0x5dddc0u: goto label_5dddc0;
        case 0x5dddc4u: goto label_5dddc4;
        case 0x5dddc8u: goto label_5dddc8;
        case 0x5dddccu: goto label_5dddcc;
        case 0x5dddd0u: goto label_5dddd0;
        case 0x5dddd4u: goto label_5dddd4;
        case 0x5dddd8u: goto label_5dddd8;
        case 0x5ddddcu: goto label_5ddddc;
        case 0x5ddde0u: goto label_5ddde0;
        case 0x5ddde4u: goto label_5ddde4;
        case 0x5ddde8u: goto label_5ddde8;
        case 0x5dddecu: goto label_5dddec;
        case 0x5dddf0u: goto label_5dddf0;
        case 0x5dddf4u: goto label_5dddf4;
        case 0x5dddf8u: goto label_5dddf8;
        case 0x5dddfcu: goto label_5dddfc;
        case 0x5dde00u: goto label_5dde00;
        case 0x5dde04u: goto label_5dde04;
        case 0x5dde08u: goto label_5dde08;
        case 0x5dde0cu: goto label_5dde0c;
        case 0x5dde10u: goto label_5dde10;
        case 0x5dde14u: goto label_5dde14;
        case 0x5dde18u: goto label_5dde18;
        case 0x5dde1cu: goto label_5dde1c;
        case 0x5dde20u: goto label_5dde20;
        case 0x5dde24u: goto label_5dde24;
        case 0x5dde28u: goto label_5dde28;
        case 0x5dde2cu: goto label_5dde2c;
        case 0x5dde30u: goto label_5dde30;
        case 0x5dde34u: goto label_5dde34;
        case 0x5dde38u: goto label_5dde38;
        case 0x5dde3cu: goto label_5dde3c;
        case 0x5dde40u: goto label_5dde40;
        case 0x5dde44u: goto label_5dde44;
        case 0x5dde48u: goto label_5dde48;
        case 0x5dde4cu: goto label_5dde4c;
        case 0x5dde50u: goto label_5dde50;
        case 0x5dde54u: goto label_5dde54;
        case 0x5dde58u: goto label_5dde58;
        case 0x5dde5cu: goto label_5dde5c;
        case 0x5dde60u: goto label_5dde60;
        case 0x5dde64u: goto label_5dde64;
        case 0x5dde68u: goto label_5dde68;
        case 0x5dde6cu: goto label_5dde6c;
        case 0x5dde70u: goto label_5dde70;
        case 0x5dde74u: goto label_5dde74;
        case 0x5dde78u: goto label_5dde78;
        case 0x5dde7cu: goto label_5dde7c;
        case 0x5dde80u: goto label_5dde80;
        case 0x5dde84u: goto label_5dde84;
        case 0x5dde88u: goto label_5dde88;
        case 0x5dde8cu: goto label_5dde8c;
        case 0x5dde90u: goto label_5dde90;
        case 0x5dde94u: goto label_5dde94;
        case 0x5dde98u: goto label_5dde98;
        case 0x5dde9cu: goto label_5dde9c;
        case 0x5ddea0u: goto label_5ddea0;
        case 0x5ddea4u: goto label_5ddea4;
        case 0x5ddea8u: goto label_5ddea8;
        case 0x5ddeacu: goto label_5ddeac;
        case 0x5ddeb0u: goto label_5ddeb0;
        case 0x5ddeb4u: goto label_5ddeb4;
        case 0x5ddeb8u: goto label_5ddeb8;
        case 0x5ddebcu: goto label_5ddebc;
        case 0x5ddec0u: goto label_5ddec0;
        case 0x5ddec4u: goto label_5ddec4;
        case 0x5ddec8u: goto label_5ddec8;
        case 0x5ddeccu: goto label_5ddecc;
        case 0x5dded0u: goto label_5dded0;
        case 0x5dded4u: goto label_5dded4;
        case 0x5dded8u: goto label_5dded8;
        case 0x5ddedcu: goto label_5ddedc;
        default: break;
    }

    ctx->pc = 0x5ddcf0u;

label_5ddcf0:
    // 0x5ddcf0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5ddcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_5ddcf4:
    // 0x5ddcf4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5ddcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_5ddcf8:
    // 0x5ddcf8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5ddcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_5ddcfc:
    // 0x5ddcfc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5ddcfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5ddd00:
    // 0x5ddd00: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5ddd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_5ddd04:
    // 0x5ddd04: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5ddd04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_5ddd08:
    // 0x5ddd08: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5ddd08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5ddd0c:
    // 0x5ddd0c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5ddd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_5ddd10:
    // 0x5ddd10: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5ddd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_5ddd14:
    // 0x5ddd14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ddd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5ddd18:
    // 0x5ddd18: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5ddd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_5ddd1c:
    // 0x5ddd1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ddd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5ddd20:
    // 0x5ddd20: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5ddd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_5ddd24:
    // 0x5ddd24: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x5ddd24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
label_5ddd28:
    // 0x5ddd28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ddd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5ddd2c:
    // 0x5ddd2c: 0xc176f20  jal         func_5DBC80
label_5ddd30:
    if (ctx->pc == 0x5DDD30u) {
        ctx->pc = 0x5DDD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDD2Cu;
        // 0x5ddd30: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDD34u;
        goto label_5ddd34;
    }
    ctx->pc = 0x5DDD2Cu;
    SET_GPR_U32(ctx, 31, 0x5DDD34u);
    ctx->pc = 0x5DDD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDD2Cu;
    // 0x5ddd30: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBC80u, 0x5DDD2Cu, 0x5DDD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDD34u;
label_5ddd34:
    // 0x5ddd34: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5ddd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_5ddd38:
    // 0x5ddd38: 0x26105a58  addiu       $s0, $s0, 0x5A58
    ctx->pc = 0x5ddd38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 23128));
label_5ddd3c:
    // 0x5ddd3c: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x5ddd3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_5ddd40:
    // 0x5ddd40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ddd40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5ddd44:
    // 0x5ddd44: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5ddd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_5ddd48:
    // 0x5ddd48: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x5ddd48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_5ddd4c:
    // 0x5ddd4c: 0x60f809  jalr        $v1
label_5ddd50:
    if (ctx->pc == 0x5DDD50u) {
        ctx->pc = 0x5DDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDD4Cu;
        // 0x5ddd50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDD54u;
        goto label_5ddd54;
    }
    ctx->pc = 0x5DDD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5DDD54u);
        ctx->pc = 0x5DDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDD4Cu;
        // 0x5ddd50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDD4Cu, 0x5DDD54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5DDD54u;
label_5ddd54:
    // 0x5ddd54: 0xc175730  jal         func_5D5CC0
label_5ddd58:
    if (ctx->pc == 0x5DDD58u) {
        ctx->pc = 0x5DDD5Cu;
        goto label_5ddd5c;
    }
    ctx->pc = 0x5DDD54u;
    SET_GPR_U32(ctx, 31, 0x5DDD5Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5DDD54u, 0x5DDD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDD5Cu;
label_5ddd5c:
    // 0x5ddd5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ddd5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5ddd60:
    // 0x5ddd60: 0xc17577a  jal         func_5D5DE8
label_5ddd64:
    if (ctx->pc == 0x5DDD64u) {
        ctx->pc = 0x5DDD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDD60u;
        // 0x5ddd64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDD68u;
        goto label_5ddd68;
    }
    ctx->pc = 0x5DDD60u;
    SET_GPR_U32(ctx, 31, 0x5DDD68u);
    ctx->pc = 0x5DDD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDD60u;
    // 0x5ddd64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5DDD60u, 0x5DDD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDD68u;
label_5ddd68:
    // 0x5ddd68: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ddd68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5ddd6c:
    // 0x5ddd6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5ddd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5ddd70:
    // 0x5ddd70: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_5ddd74:
    if (ctx->pc == 0x5DDD74u) {
        ctx->pc = 0x5DDD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDD70u;
        // 0x5ddd74: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDD78u;
        goto label_5ddd78;
    }
    ctx->pc = 0x5DDD70u;
    {
        const bool branch_taken_0x5ddd70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DDD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDD70u;
        // 0x5ddd74: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddd70) {
            ctx->pc = 0x5DDD88u;
            goto label_5ddd88;
        }
    }
    ctx->pc = 0x5DDD78u;
label_5ddd78:
    // 0x5ddd78: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_5ddd7c:
    if (ctx->pc == 0x5DDD7Cu) {
        ctx->pc = 0x5DDD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDD78u;
        // 0x5ddd7c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDD80u;
        goto label_5ddd80;
    }
    ctx->pc = 0x5DDD78u;
    {
        const bool branch_taken_0x5ddd78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DDD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDD78u;
        // 0x5ddd7c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddd78) {
            ctx->pc = 0x5DDD88u;
            goto label_5ddd88;
        }
    }
    ctx->pc = 0x5DDD80u;
label_5ddd80:
    // 0x5ddd80: 0x5602000e  bnel        $s0, $v0, . + 4 + (0xE << 2)
label_5ddd84:
    if (ctx->pc == 0x5DDD84u) {
        ctx->pc = 0x5DDD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDD80u;
        // 0x5ddd84: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDD88u;
        goto label_5ddd88;
    }
    ctx->pc = 0x5DDD80u;
    {
        const bool branch_taken_0x5ddd80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ddd80) {
            ctx->pc = 0x5DDD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DDD80u;
            // 0x5ddd84: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DDDBCu;
            goto label_5dddbc;
        }
    }
    ctx->pc = 0x5DDD88u;
label_5ddd88:
    // 0x5ddd88: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
label_5ddd8c:
    if (ctx->pc == 0x5DDD8Cu) {
        ctx->pc = 0x5DDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDD88u;
        // 0x5ddd8c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDD90u;
        goto label_5ddd90;
    }
    ctx->pc = 0x5DDD88u;
    {
        const bool branch_taken_0x5ddd88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDD88u;
        // 0x5ddd8c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddd88) {
            ctx->pc = 0x5DDDBCu;
            goto label_5dddbc;
        }
    }
    ctx->pc = 0x5DDD90u;
label_5ddd90:
    // 0x5ddd90: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x5ddd90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5ddd94:
    // 0x5ddd94: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5ddd94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5ddd98:
    // 0x5ddd98: 0x0  nop
    ctx->pc = 0x5ddd98u;
    // NOP
label_5ddd9c:
    // 0x5ddd9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5ddd9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5ddda0:
    // 0x5ddda0: 0x0  nop
    ctx->pc = 0x5ddda0u;
    // NOP
label_5ddda4:
    // 0x5ddda4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_5ddda8:
    if (ctx->pc == 0x5DDDA8u) {
        ctx->pc = 0x5DDDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDDA4u;
        // 0x5ddda8: 0x26835a58  addiu       $v1, $s4, 0x5A58 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 23128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDDACu;
        goto label_5dddac;
    }
    ctx->pc = 0x5DDDA4u;
    {
        const bool branch_taken_0x5ddda4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DDDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDDA4u;
        // 0x5ddda8: 0x26835a58  addiu       $v1, $s4, 0x5A58 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 23128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddda4) {
            ctx->pc = 0x5DDDC0u;
            goto label_5dddc0;
        }
    }
    ctx->pc = 0x5DDDACu;
label_5dddac:
    // 0x5dddac: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x5dddacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_5dddb0:
    // 0x5dddb0: 0xc175b00  jal         func_5D6C00
label_5dddb4:
    if (ctx->pc == 0x5DDDB4u) {
        ctx->pc = 0x5DDDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDDB0u;
        // 0x5dddb4: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDDB8u;
        goto label_5dddb8;
    }
    ctx->pc = 0x5DDDB0u;
    SET_GPR_U32(ctx, 31, 0x5DDDB8u);
    ctx->pc = 0x5DDDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDDB0u;
    // 0x5dddb4: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5DDDB0u, 0x5DDDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDDB8u;
label_5dddb8:
    // 0x5dddb8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5dddb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_5dddbc:
    // 0x5dddbc: 0x26835a58  addiu       $v1, $s4, 0x5A58
    ctx->pc = 0x5dddbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 23128));
label_5dddc0:
    // 0x5dddc0: 0x2642018  mult        $a0, $s3, $a0
    ctx->pc = 0x5dddc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_5dddc4:
    // 0x5dddc4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x5dddc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_5dddc8:
    // 0x5dddc8: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x5dddc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_5dddcc:
    // 0x5dddcc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5dddccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5dddd0:
    // 0x5dddd0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x5dddd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_5dddd4:
    // 0x5dddd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_5dddd8:
    if (ctx->pc == 0x5DDDD8u) {
        ctx->pc = 0x5DDDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDDD4u;
        // 0x5dddd8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDDDCu;
        goto label_5ddddc;
    }
    ctx->pc = 0x5DDDD4u;
    {
        const bool branch_taken_0x5dddd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDDD4u;
        // 0x5dddd8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dddd4) {
            ctx->pc = 0x5DDDE4u;
            goto label_5ddde4;
        }
    }
    ctx->pc = 0x5DDDDCu;
label_5ddddc:
    // 0x5ddddc: 0xc176d40  jal         func_5DB500
label_5ddde0:
    if (ctx->pc == 0x5DDDE0u) {
        ctx->pc = 0x5DDDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDDDCu;
        // 0x5ddde0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDDE4u;
        goto label_5ddde4;
    }
    ctx->pc = 0x5DDDDCu;
    SET_GPR_U32(ctx, 31, 0x5DDDE4u);
    ctx->pc = 0x5DDDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDDDCu;
    // 0x5ddde0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB500u, 0x5DDDDCu, 0x5DDDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDDE4u;
label_5ddde4:
    // 0x5ddde4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5ddde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ddde8:
    // 0x5ddde8: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x5ddde8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_5dddec:
    // 0x5dddec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_5dddf0:
    if (ctx->pc == 0x5DDDF0u) {
        ctx->pc = 0x5DDDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDDECu;
        // 0x5dddf0: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDDF4u;
        goto label_5dddf4;
    }
    ctx->pc = 0x5DDDECu;
    {
        const bool branch_taken_0x5dddec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDDECu;
        // 0x5dddf0: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dddec) {
            ctx->pc = 0x5DDE1Cu;
            goto label_5dde1c;
        }
    }
    ctx->pc = 0x5DDDF4u;
label_5dddf4:
    // 0x5dddf4: 0xc1782b0  jal         func_5E0AC0
label_5dddf8:
    if (ctx->pc == 0x5DDDF8u) {
        ctx->pc = 0x5DDDFCu;
        goto label_5dddfc;
    }
    ctx->pc = 0x5DDDF4u;
    SET_GPR_U32(ctx, 31, 0x5DDDFCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DDDF4u, 0x5DDDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDDFCu;
label_5dddfc:
    // 0x5dddfc: 0xc1782c2  jal         func_5E0B08
label_5dde00:
    if (ctx->pc == 0x5DDE00u) {
        ctx->pc = 0x5DDE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDDFCu;
        // 0x5dde00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDE04u;
        goto label_5dde04;
    }
    ctx->pc = 0x5DDDFCu;
    SET_GPR_U32(ctx, 31, 0x5DDE04u);
    ctx->pc = 0x5DDE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDDFCu;
    // 0x5dde00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DDDFCu, 0x5DDE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDE04u;
label_5dde04:
    // 0x5dde04: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
label_5dde08:
    if (ctx->pc == 0x5DDE08u) {
        ctx->pc = 0x5DDE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE04u;
        // 0x5dde08: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDE0Cu;
        goto label_5dde0c;
    }
    ctx->pc = 0x5DDE04u;
    {
        const bool branch_taken_0x5dde04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DDE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE04u;
        // 0x5dde08: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dde04) {
            ctx->pc = 0x5DDE1Cu;
            goto label_5dde1c;
        }
    }
    ctx->pc = 0x5DDE0Cu;
label_5dde0c:
    // 0x5dde0c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5dde0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5dde10:
    // 0x5dde10: 0xc176d40  jal         func_5DB500
label_5dde14:
    if (ctx->pc == 0x5DDE14u) {
        ctx->pc = 0x5DDE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE10u;
        // 0x5dde14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDE18u;
        goto label_5dde18;
    }
    ctx->pc = 0x5DDE10u;
    SET_GPR_U32(ctx, 31, 0x5DDE18u);
    ctx->pc = 0x5DDE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDE10u;
    // 0x5dde14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB500u, 0x5DDE10u, 0x5DDE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDE18u;
label_5dde18:
    // 0x5dde18: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5dde18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_5dde1c:
    // 0x5dde1c: 0x26845a58  addiu       $a0, $s4, 0x5A58
    ctx->pc = 0x5dde1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 23128));
label_5dde20:
    // 0x5dde20: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x5dde20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5dde24:
    // 0x5dde24: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5dde24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_5dde28:
    // 0x5dde28: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x5dde28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_5dde2c:
    // 0x5dde2c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x5dde2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_5dde30:
    // 0x5dde30: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_5dde34:
    if (ctx->pc == 0x5DDE34u) {
        ctx->pc = 0x5DDE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE30u;
        // 0x5dde34: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDE38u;
        goto label_5dde38;
    }
    ctx->pc = 0x5DDE30u;
    {
        const bool branch_taken_0x5dde30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE30u;
        // 0x5dde34: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dde30) {
            ctx->pc = 0x5DDEB8u;
            goto label_5ddeb8;
        }
    }
    ctx->pc = 0x5DDE38u;
label_5dde38:
    // 0x5dde38: 0xc1780d0  jal         func_5E0340
label_5dde3c:
    if (ctx->pc == 0x5DDE3Cu) {
        ctx->pc = 0x5DDE40u;
        goto label_5dde40;
    }
    ctx->pc = 0x5DDE38u;
    SET_GPR_U32(ctx, 31, 0x5DDE40u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5DDE38u, 0x5DDE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDE40u;
label_5dde40:
    // 0x5dde40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5dde40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5dde44:
    // 0x5dde44: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
label_5dde48:
    if (ctx->pc == 0x5DDE48u) {
        ctx->pc = 0x5DDE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE44u;
        // 0x5dde48: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDE4Cu;
        goto label_5dde4c;
    }
    ctx->pc = 0x5DDE44u;
    {
        const bool branch_taken_0x5dde44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DDE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE44u;
        // 0x5dde48: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dde44) {
            ctx->pc = 0x5DDEB8u;
            goto label_5ddeb8;
        }
    }
    ctx->pc = 0x5DDE4Cu;
label_5dde4c:
    // 0x5dde4c: 0xc123ce2  jal         func_48F388
label_5dde50:
    if (ctx->pc == 0x5DDE50u) {
        ctx->pc = 0x5DDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE4Cu;
        // 0x5dde50: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDE54u;
        goto label_5dde54;
    }
    ctx->pc = 0x5DDE4Cu;
    SET_GPR_U32(ctx, 31, 0x5DDE54u);
    ctx->pc = 0x5DDE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDE4Cu;
    // 0x5dde50: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x5DDE4Cu, 0x5DDE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDE54u;
label_5dde54:
    // 0x5dde54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5dde54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5dde58:
    // 0x5dde58: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5dde58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5dde5c:
    // 0x5dde5c: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
label_5dde60:
    if (ctx->pc == 0x5DDE60u) {
        ctx->pc = 0x5DDE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE5Cu;
        // 0x5dde60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDE64u;
        goto label_5dde64;
    }
    ctx->pc = 0x5DDE5Cu;
    {
        const bool branch_taken_0x5dde5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE5Cu;
        // 0x5dde60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dde5c) {
            ctx->pc = 0x5DDEA4u;
            goto label_5ddea4;
        }
    }
    ctx->pc = 0x5DDE64u;
label_5dde64:
    // 0x5dde64: 0x24160015  addiu       $s6, $zero, 0x15
    ctx->pc = 0x5dde64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_5dde68:
    // 0x5dde68: 0x2415001b  addiu       $s5, $zero, 0x1B
    ctx->pc = 0x5dde68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_5dde6c:
    // 0x5dde6c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5dde6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5dde70:
    // 0x5dde70: 0xc123d00  jal         func_48F400
label_5dde74:
    if (ctx->pc == 0x5DDE74u) {
        ctx->pc = 0x5DDE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE70u;
        // 0x5dde74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDE78u;
        goto label_5dde78;
    }
    ctx->pc = 0x5DDE70u;
    SET_GPR_U32(ctx, 31, 0x5DDE78u);
    ctx->pc = 0x5DDE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDE70u;
    // 0x5dde74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x5DDE70u, 0x5DDE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDE78u;
label_5dde78:
    // 0x5dde78: 0x9442001c  lhu         $v0, 0x1C($v0)
    ctx->pc = 0x5dde78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
label_5dde7c:
    // 0x5dde7c: 0x50560004  beql        $v0, $s6, . + 4 + (0x4 << 2)
label_5dde80:
    if (ctx->pc == 0x5DDE80u) {
        ctx->pc = 0x5DDE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE7Cu;
        // 0x5dde80: 0x293880a  movz        $s1, $s4, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDE84u;
        goto label_5dde84;
    }
    ctx->pc = 0x5DDE7Cu;
    {
        const bool branch_taken_0x5dde7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x5dde7c) {
            ctx->pc = 0x5DDE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DDE7Cu;
            // 0x5dde80: 0x293880a  movz        $s1, $s4, $s3 (Delay Slot)
            if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DDE90u;
            goto label_5dde90;
        }
    }
    ctx->pc = 0x5DDE84u;
label_5dde84:
    // 0x5dde84: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
label_5dde88:
    if (ctx->pc == 0x5DDE88u) {
        ctx->pc = 0x5DDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE84u;
        // 0x5dde88: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDE8Cu;
        goto label_5dde8c;
    }
    ctx->pc = 0x5DDE84u;
    {
        const bool branch_taken_0x5dde84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x5DDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDE84u;
        // 0x5dde88: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dde84) {
            ctx->pc = 0x5DDE94u;
            goto label_5dde94;
        }
    }
    ctx->pc = 0x5DDE8Cu;
label_5dde8c:
    // 0x5dde8c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5dde8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5dde90:
    // 0x5dde90: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5dde90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5dde94:
    // 0x5dde94: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5dde94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_5dde98:
    // 0x5dde98: 0x212182b  sltu        $v1, $s0, $s2
    ctx->pc = 0x5dde98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_5dde9c:
    // 0x5dde9c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
label_5ddea0:
    if (ctx->pc == 0x5DDEA0u) {
        ctx->pc = 0x5DDEA4u;
        goto label_5ddea4;
    }
    ctx->pc = 0x5DDE9Cu;
    {
        const bool branch_taken_0x5dde9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dde9c) {
            ctx->pc = 0x5DDE70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5dde70;
        }
    }
    ctx->pc = 0x5DDEA4u;
label_5ddea4:
    // 0x5ddea4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_5ddea8:
    if (ctx->pc == 0x5DDEA8u) {
        ctx->pc = 0x5DDEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDEA4u;
        // 0x5ddea8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDEACu;
        goto label_5ddeac;
    }
    ctx->pc = 0x5DDEA4u;
    {
        const bool branch_taken_0x5ddea4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDEA4u;
        // 0x5ddea8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddea4) {
            ctx->pc = 0x5DDEB4u;
            goto label_5ddeb4;
        }
    }
    ctx->pc = 0x5DDEACu;
label_5ddeac:
    // 0x5ddeac: 0xc176d40  jal         func_5DB500
label_5ddeb0:
    if (ctx->pc == 0x5DDEB0u) {
        ctx->pc = 0x5DDEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDEACu;
        // 0x5ddeb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDEB4u;
        goto label_5ddeb4;
    }
    ctx->pc = 0x5DDEACu;
    SET_GPR_U32(ctx, 31, 0x5DDEB4u);
    ctx->pc = 0x5DDEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDEACu;
    // 0x5ddeb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB500u, 0x5DDEACu, 0x5DDEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDEB4u;
label_5ddeb4:
    // 0x5ddeb4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5ddeb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5ddeb8:
    // 0x5ddeb8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5ddeb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5ddebc:
    // 0x5ddebc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5ddebcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5ddec0:
    // 0x5ddec0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5ddec0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5ddec4:
    // 0x5ddec4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5ddec4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5ddec8:
    // 0x5ddec8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5ddec8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5ddecc:
    // 0x5ddecc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5ddeccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5dded0:
    // 0x5dded0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dded0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5dded4:
    // 0x5dded4: 0x3e00008  jr          $ra
label_5dded8:
    if (ctx->pc == 0x5DDED8u) {
        ctx->pc = 0x5DDED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDED4u;
        // 0x5dded8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5DDEDCu;
        goto label_5ddedc;
    }
    ctx->pc = 0x5DDED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DDED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDED4u;
        // 0x5dded8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DDEDCu;
label_5ddedc:
    // 0x5ddedc: 0x0  nop
    ctx->pc = 0x5ddedcu;
    // NOP
}
