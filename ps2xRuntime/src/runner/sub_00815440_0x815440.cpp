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

// Function: sub_00815440
// Address: 0x815440 - 0x8154f8
void sub_00815440_0x815440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00815440_0x815440");
#endif

    switch (ctx->pc) {
        case 0x815440u: goto label_815440;
        case 0x815444u: goto label_815444;
        case 0x815448u: goto label_815448;
        case 0x81544cu: goto label_81544c;
        case 0x815450u: goto label_815450;
        case 0x815454u: goto label_815454;
        case 0x815458u: goto label_815458;
        case 0x81545cu: goto label_81545c;
        case 0x815460u: goto label_815460;
        case 0x815464u: goto label_815464;
        case 0x815468u: goto label_815468;
        case 0x81546cu: goto label_81546c;
        case 0x815470u: goto label_815470;
        case 0x815474u: goto label_815474;
        case 0x815478u: goto label_815478;
        case 0x81547cu: goto label_81547c;
        case 0x815480u: goto label_815480;
        case 0x815484u: goto label_815484;
        case 0x815488u: goto label_815488;
        case 0x81548cu: goto label_81548c;
        case 0x815490u: goto label_815490;
        case 0x815494u: goto label_815494;
        case 0x815498u: goto label_815498;
        case 0x81549cu: goto label_81549c;
        case 0x8154a0u: goto label_8154a0;
        case 0x8154a4u: goto label_8154a4;
        case 0x8154a8u: goto label_8154a8;
        case 0x8154acu: goto label_8154ac;
        case 0x8154b0u: goto label_8154b0;
        case 0x8154b4u: goto label_8154b4;
        case 0x8154b8u: goto label_8154b8;
        case 0x8154bcu: goto label_8154bc;
        case 0x8154c0u: goto label_8154c0;
        case 0x8154c4u: goto label_8154c4;
        case 0x8154c8u: goto label_8154c8;
        case 0x8154ccu: goto label_8154cc;
        case 0x8154d0u: goto label_8154d0;
        case 0x8154d4u: goto label_8154d4;
        case 0x8154d8u: goto label_8154d8;
        case 0x8154dcu: goto label_8154dc;
        case 0x8154e0u: goto label_8154e0;
        case 0x8154e4u: goto label_8154e4;
        case 0x8154e8u: goto label_8154e8;
        case 0x8154ecu: goto label_8154ec;
        case 0x8154f0u: goto label_8154f0;
        case 0x8154f4u: goto label_8154f4;
        default: break;
    }

    ctx->pc = 0x815440u;

label_815440:
    // 0x815440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x815440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_815444:
    // 0x815444: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x815444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_815448:
    // 0x815448: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x815448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_81544c:
    // 0x81544c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x81544cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_815450:
    // 0x815450: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x815450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_815454:
    // 0x815454: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x815454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_815458:
    // 0x815458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_81545c:
    // 0x81545c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x81545cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_815460:
    // 0x815460: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x815460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_815464:
    // 0x815464: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x815464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_815468:
    // 0x815468: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x815468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_81546c:
    // 0x81546c: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
label_815470:
    if (ctx->pc == 0x815470u) {
        ctx->pc = 0x815470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81546Cu;
        // 0x815470: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x815474u;
        goto label_815474;
    }
    ctx->pc = 0x81546Cu;
    {
        const bool branch_taken_0x81546c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x815470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81546Cu;
        // 0x815470: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81546c) {
            ctx->pc = 0x8154E0u;
            goto label_8154e0;
        }
    }
    ctx->pc = 0x815474u;
label_815474:
    // 0x815474: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x815474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_815478:
    // 0x815478: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_81547c:
    if (ctx->pc == 0x81547Cu) {
        ctx->pc = 0x81547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815478u;
        // 0x81547c: 0x121880  sll         $v1, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x815480u;
        goto label_815480;
    }
    ctx->pc = 0x815478u;
    {
        const bool branch_taken_0x815478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815478u;
        // 0x81547c: 0x121880  sll         $v1, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815478) {
            ctx->pc = 0x8154C0u;
            goto label_8154c0;
        }
    }
    ctx->pc = 0x815480u;
label_815480:
    // 0x815480: 0x8e2200bc  lw          $v0, 0xBC($s1)
    ctx->pc = 0x815480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_815484:
    // 0x815484: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_815488:
    if (ctx->pc == 0x815488u) {
        ctx->pc = 0x815488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815484u;
        // 0x815488: 0x26300060  addiu       $s0, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81548Cu;
        goto label_81548c;
    }
    ctx->pc = 0x815484u;
    {
        const bool branch_taken_0x815484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x815488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815484u;
        // 0x815488: 0x26300060  addiu       $s0, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815484) {
            ctx->pc = 0x8154C0u;
            goto label_8154c0;
        }
    }
    ctx->pc = 0x81548Cu;
label_81548c:
    // 0x81548c: 0xc1ecc50  jal         func_7B3140
label_815490:
    if (ctx->pc == 0x815490u) {
        ctx->pc = 0x815490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81548Cu;
        // 0x815490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x815494u;
        goto label_815494;
    }
    ctx->pc = 0x81548Cu;
    SET_GPR_U32(ctx, 31, 0x815494u);
    ctx->pc = 0x815490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81548Cu;
    // 0x815490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3140u, 0x81548Cu, 0x815494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815494u;
label_815494:
    // 0x815494: 0x8e2300bc  lw          $v1, 0xBC($s1)
    ctx->pc = 0x815494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_815498:
    // 0x815498: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x815498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_81549c:
    // 0x81549c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x81549cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8154a0:
    // 0x8154a0: 0x60f809  jalr        $v1
label_8154a4:
    if (ctx->pc == 0x8154A4u) {
        ctx->pc = 0x8154A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8154A0u;
        // 0x8154a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8154A8u;
        goto label_8154a8;
    }
    ctx->pc = 0x8154A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x8154A8u);
        ctx->pc = 0x8154A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8154A0u;
        // 0x8154a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8154A0u, 0x8154A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8154A8u;
label_8154a8:
    // 0x8154a8: 0xc1ecc82  jal         func_7B3208
label_8154ac:
    if (ctx->pc == 0x8154ACu) {
        ctx->pc = 0x8154ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8154A8u;
        // 0x8154ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8154B0u;
        goto label_8154b0;
    }
    ctx->pc = 0x8154A8u;
    SET_GPR_U32(ctx, 31, 0x8154B0u);
    ctx->pc = 0x8154ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8154A8u;
    // 0x8154ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3208u, 0x8154A8u, 0x8154B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8154B0u;
label_8154b0:
    // 0x8154b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8154b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8154b4:
    // 0x8154b4: 0xc1ecc56  jal         func_7B3158
label_8154b8:
    if (ctx->pc == 0x8154B8u) {
        ctx->pc = 0x8154B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8154B4u;
        // 0x8154b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8154BCu;
        goto label_8154bc;
    }
    ctx->pc = 0x8154B4u;
    SET_GPR_U32(ctx, 31, 0x8154BCu);
    ctx->pc = 0x8154B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8154B4u;
    // 0x8154b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3158u, 0x8154B4u, 0x8154BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8154BCu;
label_8154bc:
    // 0x8154bc: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x8154bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_8154c0:
    // 0x8154c0: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x8154c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_8154c4:
    // 0x8154c4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x8154c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_8154c8:
    // 0x8154c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8154c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_8154cc:
    // 0x8154cc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x8154ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_8154d0:
    // 0x8154d0: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x8154d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_8154d4:
    // 0x8154d4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x8154d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_8154d8:
    // 0x8154d8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x8154d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_8154dc:
    // 0x8154dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x8154dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_8154e0:
    // 0x8154e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x8154e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8154e4:
    // 0x8154e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x8154e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8154e8:
    // 0x8154e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8154e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8154ec:
    // 0x8154ec: 0x3e00008  jr          $ra
label_8154f0:
    if (ctx->pc == 0x8154F0u) {
        ctx->pc = 0x8154F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8154ECu;
        // 0x8154f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8154F4u;
        goto label_8154f4;
    }
    ctx->pc = 0x8154ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8154F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8154ECu;
        // 0x8154f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8154ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8154F4u;
label_8154f4:
    // 0x8154f4: 0x0  nop
    ctx->pc = 0x8154f4u;
    // NOP
}
