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

// Function: sub_00333220
// Address: 0x333220 - 0x3332f8
void sub_00333220_0x333220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333220_0x333220");
#endif

    switch (ctx->pc) {
        case 0x333220u: goto label_333220;
        case 0x333224u: goto label_333224;
        case 0x333228u: goto label_333228;
        case 0x33322cu: goto label_33322c;
        case 0x333230u: goto label_333230;
        case 0x333234u: goto label_333234;
        case 0x333238u: goto label_333238;
        case 0x33323cu: goto label_33323c;
        case 0x333240u: goto label_333240;
        case 0x333244u: goto label_333244;
        case 0x333248u: goto label_333248;
        case 0x33324cu: goto label_33324c;
        case 0x333250u: goto label_333250;
        case 0x333254u: goto label_333254;
        case 0x333258u: goto label_333258;
        case 0x33325cu: goto label_33325c;
        case 0x333260u: goto label_333260;
        case 0x333264u: goto label_333264;
        case 0x333268u: goto label_333268;
        case 0x33326cu: goto label_33326c;
        case 0x333270u: goto label_333270;
        case 0x333274u: goto label_333274;
        case 0x333278u: goto label_333278;
        case 0x33327cu: goto label_33327c;
        case 0x333280u: goto label_333280;
        case 0x333284u: goto label_333284;
        case 0x333288u: goto label_333288;
        case 0x33328cu: goto label_33328c;
        case 0x333290u: goto label_333290;
        case 0x333294u: goto label_333294;
        case 0x333298u: goto label_333298;
        case 0x33329cu: goto label_33329c;
        case 0x3332a0u: goto label_3332a0;
        case 0x3332a4u: goto label_3332a4;
        case 0x3332a8u: goto label_3332a8;
        case 0x3332acu: goto label_3332ac;
        case 0x3332b0u: goto label_3332b0;
        case 0x3332b4u: goto label_3332b4;
        case 0x3332b8u: goto label_3332b8;
        case 0x3332bcu: goto label_3332bc;
        case 0x3332c0u: goto label_3332c0;
        case 0x3332c4u: goto label_3332c4;
        case 0x3332c8u: goto label_3332c8;
        case 0x3332ccu: goto label_3332cc;
        case 0x3332d0u: goto label_3332d0;
        case 0x3332d4u: goto label_3332d4;
        case 0x3332d8u: goto label_3332d8;
        case 0x3332dcu: goto label_3332dc;
        case 0x3332e0u: goto label_3332e0;
        case 0x3332e4u: goto label_3332e4;
        case 0x3332e8u: goto label_3332e8;
        case 0x3332ecu: goto label_3332ec;
        case 0x3332f0u: goto label_3332f0;
        case 0x3332f4u: goto label_3332f4;
        default: break;
    }

    ctx->pc = 0x333220u;

label_333220:
    // 0x333220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x333220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_333224:
    // 0x333224: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x333224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_333228:
    // 0x333228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33322c:
    // 0x33322c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33322cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_333230:
    // 0x333230: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x333230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_333234:
    // 0x333234: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x333234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_333238:
    // 0x333238: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_33323c:
    if (ctx->pc == 0x33323Cu) {
        ctx->pc = 0x33323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333238u;
        // 0x33323c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333240u;
        goto label_333240;
    }
    ctx->pc = 0x333238u;
    {
        const bool branch_taken_0x333238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333238u;
        // 0x33323c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333238) {
            ctx->pc = 0x33326Cu;
            goto label_33326c;
        }
    }
    ctx->pc = 0x333240u;
label_333240:
    // 0x333240: 0xc0cae78  jal         func_32B9E0
label_333244:
    if (ctx->pc == 0x333244u) {
        ctx->pc = 0x333248u;
        goto label_333248;
    }
    ctx->pc = 0x333240u;
    SET_GPR_U32(ctx, 31, 0x333248u);
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x333240u, 0x333248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333248u;
label_333248:
    // 0x333248: 0x8c430060  lw          $v1, 0x60($v0)
    ctx->pc = 0x333248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_33324c:
    // 0x33324c: 0x26080018  addiu       $t0, $s0, 0x18
    ctx->pc = 0x33324cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_333250:
    // 0x333250: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x333250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_333254:
    // 0x333254: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x333254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_333258:
    // 0x333258: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x333258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_33325c:
    // 0x33325c: 0x8c69007c  lw          $t1, 0x7C($v1)
    ctx->pc = 0x33325cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_333260:
    // 0x333260: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x333260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_333264:
    // 0x333264: 0x120f809  jalr        $t1
label_333268:
    if (ctx->pc == 0x333268u) {
        ctx->pc = 0x333268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333264u;
        // 0x333268: 0x8e070034  lw          $a3, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33326Cu;
        goto label_33326c;
    }
    ctx->pc = 0x333264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x33326Cu);
        ctx->pc = 0x333268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333264u;
        // 0x333268: 0x8e070034  lw          $a3, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333264u, 0x33326Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33326Cu;
label_33326c:
    // 0x33326c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x33326cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_333270:
    // 0x333270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_333274:
    // 0x333274: 0x3e00008  jr          $ra
label_333278:
    if (ctx->pc == 0x333278u) {
        ctx->pc = 0x333278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333274u;
        // 0x333278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33327Cu;
        goto label_33327c;
    }
    ctx->pc = 0x333274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333274u;
        // 0x333278: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33327Cu;
label_33327c:
    // 0x33327c: 0x0  nop
    ctx->pc = 0x33327cu;
    // NOP
label_333280:
    // 0x333280: 0x3e00008  jr          $ra
label_333284:
    if (ctx->pc == 0x333284u) {
        ctx->pc = 0x333284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333280u;
        // 0x333284: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333288u;
        goto label_333288;
    }
    ctx->pc = 0x333280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333280u;
        // 0x333284: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333288u;
label_333288:
    // 0x333288: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x333288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33328c:
    // 0x33328c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33328cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_333290:
    // 0x333290: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x333290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_333294:
    // 0x333294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x333294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_333298:
    // 0x333298: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x333298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_33329c:
    // 0x33329c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33329cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3332a0:
    // 0x3332a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3332a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3332a4:
    // 0x3332a4: 0xc0cae78  jal         func_32B9E0
label_3332a8:
    if (ctx->pc == 0x3332A8u) {
        ctx->pc = 0x3332A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3332A4u;
        // 0x3332a8: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3332ACu;
        goto label_3332ac;
    }
    ctx->pc = 0x3332A4u;
    SET_GPR_U32(ctx, 31, 0x3332ACu);
    ctx->pc = 0x3332A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3332A4u;
    // 0x3332a8: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x3332A4u, 0x3332ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3332ACu;
label_3332ac:
    // 0x3332ac: 0x8c480060  lw          $t0, 0x60($v0)
    ctx->pc = 0x3332acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_3332b0:
    // 0x3332b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3332b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3332b4:
    // 0x3332b4: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x3332b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3332b8:
    // 0x3332b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3332b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3332bc:
    // 0x3332bc: 0x850400a0  lh          $a0, 0xA0($t0)
    ctx->pc = 0x3332bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 160)));
label_3332c0:
    // 0x3332c0: 0x8d0300a4  lw          $v1, 0xA4($t0)
    ctx->pc = 0x3332c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 164)));
label_3332c4:
    // 0x3332c4: 0x60f809  jalr        $v1
label_3332c8:
    if (ctx->pc == 0x3332C8u) {
        ctx->pc = 0x3332C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3332C4u;
        // 0x3332c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3332CCu;
        goto label_3332cc;
    }
    ctx->pc = 0x3332C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3332CCu);
        ctx->pc = 0x3332C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3332C4u;
        // 0x3332c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3332C4u, 0x3332CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3332CCu;
label_3332cc:
    // 0x3332cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3332ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3332d0:
    // 0x3332d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3332d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3332d4:
    // 0x3332d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3332d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3332d8:
    // 0x3332d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3332d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3332dc:
    // 0x3332dc: 0x3e00008  jr          $ra
label_3332e0:
    if (ctx->pc == 0x3332E0u) {
        ctx->pc = 0x3332E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3332DCu;
        // 0x3332e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3332E4u;
        goto label_3332e4;
    }
    ctx->pc = 0x3332DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3332E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3332DCu;
        // 0x3332e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3332DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3332E4u;
label_3332e4:
    // 0x3332e4: 0x0  nop
    ctx->pc = 0x3332e4u;
    // NOP
label_3332e8:
    // 0x3332e8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3332e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3332ec:
    // 0x3332ec: 0x0  nop
    ctx->pc = 0x3332ecu;
    // NOP
label_3332f0:
    // 0x3332f0: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x3332f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_3332f4:
    // 0x3332f4: 0x0  nop
    ctx->pc = 0x3332f4u;
    // NOP
}
