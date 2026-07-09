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

// Function: FUN_0049f660
// Address: 0x49f660 - 0x49f778
void FUN_0049f660_0x49f660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049f660_0x49f660");
#endif

    switch (ctx->pc) {
        case 0x49f6a4u: goto label_49f6a4;
        case 0x49f6e4u: goto label_49f6e4;
        case 0x49f704u: goto label_49f704;
        case 0x49f740u: goto label_49f740;
        case 0x49f750u: goto label_49f750;
        default: break;
    }

    ctx->pc = 0x49f660u;

    // 0x49f660: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x49f660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x49f664: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x49f664u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x49f668: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x49f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x49f66c: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x49f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x49f670: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49f670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f674: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x49f674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x49f678: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x49f678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x49f67c: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x49f67cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x49f680: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x49f680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x49f684: 0x261201b0  addiu       $s2, $s0, 0x1B0
    ctx->pc = 0x49f684u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x49f688: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x49f688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x49f68c: 0x26130218  addiu       $s3, $s0, 0x218
    ctx->pc = 0x49f68cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    // 0x49f690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49f690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49f694: 0x14a2002f  bne         $a1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x49F694u;
    {
        const bool branch_taken_0x49f694 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x49F698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F694u;
        // 0x49f698: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f694) {
            ctx->pc = 0x49F754u;
            goto label_49f754;
        }
    }
    ctx->pc = 0x49F69Cu;
    // 0x49f69c: 0xc12c624  jal         func_4B1890
    ctx->pc = 0x49F69Cu;
    SET_GPR_U32(ctx, 31, 0x49F6A4u);
    ctx->pc = 0x4B1890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1890u, 0x49F69Cu, 0x49F6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F6A4u;
label_49f6a4:
    // 0x49f6a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49F6A4u;
    {
        const bool branch_taken_0x49f6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49f6a4) {
            ctx->pc = 0x49F6B4u;
            goto label_49f6b4;
        }
    }
    ctx->pc = 0x49F6ACu;
    // 0x49f6ac: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x49F6ACu;
    {
        const bool branch_taken_0x49f6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F6ACu;
        // 0x49f6b0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f6ac) {
            ctx->pc = 0x49F754u;
            goto label_49f754;
        }
    }
    ctx->pc = 0x49F6B4u;
label_49f6b4:
    // 0x49f6b4: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x49F6B4u;
    {
        const bool branch_taken_0x49f6b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F6B4u;
        // 0x49f6b8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f6b4) {
            ctx->pc = 0x49F758u;
            goto label_49f758;
        }
    }
    ctx->pc = 0x49F6BCu;
    // 0x49f6bc: 0xc6010218  lwc1        $f1, 0x218($s0)
    ctx->pc = 0x49f6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49f6c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x49f6c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49f6c4: 0x0  nop
    ctx->pc = 0x49f6c4u;
    // NOP
    // 0x49f6c8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x49f6c8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49f6cc: 0x0  nop
    ctx->pc = 0x49f6ccu;
    // NOP
    // 0x49f6d0: 0x45030022  bc1tl       . + 4 + (0x22 << 2)
    ctx->pc = 0x49F6D0u;
    {
        const bool branch_taken_0x49f6d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49f6d0) {
            ctx->pc = 0x49F6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49F6D0u;
            // 0x49f6d4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49F75Cu;
            goto label_49f75c;
        }
    }
    ctx->pc = 0x49F6D8u;
    // 0x49f6d8: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x49f6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x49f6dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49F6DCu;
    SET_GPR_U32(ctx, 31, 0x49F6E4u);
    ctx->pc = 0x49F6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F6DCu;
    // 0x49f6e0: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49F6DCu, 0x49F6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F6E4u;
label_49f6e4:
    // 0x49f6e4: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x49f6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x49f6e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x49f6e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x49f6ec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x49f6ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49f6f0: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x49F6F0u;
    {
        const bool branch_taken_0x49f6f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F6F0u;
        // 0x49f6f4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f6f0) {
            ctx->pc = 0x49F758u;
            goto label_49f758;
        }
    }
    ctx->pc = 0x49F6F8u;
    // 0x49f6f8: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x49f6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x49f6fc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49F6FCu;
    SET_GPR_U32(ctx, 31, 0x49F704u);
    ctx->pc = 0x49F700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F6FCu;
    // 0x49f700: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49F6FCu, 0x49F704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F704u;
label_49f704:
    // 0x49f704: 0x3c03fff5  lui         $v1, 0xFFF5
    ctx->pc = 0x49f704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65525 << 16));
    // 0x49f708: 0x3c04006a  lui         $a0, 0x6A
    ctx->pc = 0x49f708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)106 << 16));
    // 0x49f70c: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x49f70cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x49f710: 0x3484aaab  ori         $a0, $a0, 0xAAAB
    ctx->pc = 0x49f710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43691);
    // 0x49f714: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49f714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49f718: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x49f718u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49f71c: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x49F71Cu;
    {
        const bool branch_taken_0x49f71c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F71Cu;
        // 0x49f720: 0x24070021  addiu       $a3, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f71c) {
            ctx->pc = 0x49F754u;
            goto label_49f754;
        }
    }
    ctx->pc = 0x49F724u;
    // 0x49f724: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x49f724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x49f728: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x49f728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x49f72c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x49f72cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f730: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49f730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49f734: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x49f734u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x49f738: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x49F738u;
    SET_GPR_U32(ctx, 31, 0x49F740u);
    ctx->pc = 0x49F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F738u;
    // 0x49f73c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x49F738u, 0x49F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F740u;
label_49f740:
    // 0x49f740: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x49f740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x49f744: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x49f744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x49f748: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x49F748u;
    SET_GPR_U32(ctx, 31, 0x49F750u);
    ctx->pc = 0x49F74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F748u;
    // 0x49f74c: 0x8e040328  lw          $a0, 0x328($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x49F748u, 0x49F750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F750u;
label_49f750:
    // 0x49f750: 0x2a02b  sltu        $s4, $zero, $v0
    ctx->pc = 0x49f750u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_49f754:
    // 0x49f754: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x49f754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_49f758:
    // 0x49f758: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x49f758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_49f75c:
    // 0x49f75c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x49f75cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49f760: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x49f760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49f764: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x49f764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49f768: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x49f768u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49f76c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49f76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49f770: 0x3e00008  jr          $ra
    ctx->pc = 0x49F770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F770u;
        // 0x49f774: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49F770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49F778u;
}
