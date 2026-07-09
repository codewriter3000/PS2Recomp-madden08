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

// Function: sub_00432118
// Address: 0x432118 - 0x432d08
void sub_00432118_0x432118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00432118_0x432118");
#endif

    switch (ctx->pc) {
        case 0x43212cu: goto label_43212c;
        case 0x432134u: goto label_432134;
        case 0x432148u: goto label_432148;
        case 0x432278u: goto label_432278;
        case 0x432280u: goto label_432280;
        case 0x432288u: goto label_432288;
        case 0x4322a0u: goto label_4322a0;
        case 0x4322a8u: goto label_4322a8;
        case 0x4322b0u: goto label_4322b0;
        case 0x4322c4u: goto label_4322c4;
        case 0x4322f8u: goto label_4322f8;
        case 0x432300u: goto label_432300;
        case 0x432308u: goto label_432308;
        case 0x432320u: goto label_432320;
        case 0x432328u: goto label_432328;
        case 0x432338u: goto label_432338;
        case 0x432378u: goto label_432378;
        case 0x432388u: goto label_432388;
        case 0x432394u: goto label_432394;
        case 0x43239cu: goto label_43239c;
        case 0x4323b4u: goto label_4323b4;
        case 0x4323f8u: goto label_4323f8;
        case 0x432434u: goto label_432434;
        case 0x432460u: goto label_432460;
        case 0x43246cu: goto label_43246c;
        case 0x432498u: goto label_432498;
        case 0x4324a8u: goto label_4324a8;
        case 0x4324b4u: goto label_4324b4;
        case 0x4324c0u: goto label_4324c0;
        case 0x4324c8u: goto label_4324c8;
        case 0x4324d0u: goto label_4324d0;
        case 0x4324e0u: goto label_4324e0;
        case 0x4324f0u: goto label_4324f0;
        case 0x4324f8u: goto label_4324f8;
        case 0x432500u: goto label_432500;
        case 0x432514u: goto label_432514;
        case 0x43251cu: goto label_43251c;
        case 0x432524u: goto label_432524;
        case 0x432550u: goto label_432550;
        case 0x432588u: goto label_432588;
        case 0x4325b4u: goto label_4325b4;
        case 0x4325ecu: goto label_4325ec;
        case 0x432600u: goto label_432600;
        case 0x432668u: goto label_432668;
        case 0x432698u: goto label_432698;
        case 0x4326a8u: goto label_4326a8;
        case 0x4326bcu: goto label_4326bc;
        case 0x4326d0u: goto label_4326d0;
        case 0x4326dcu: goto label_4326dc;
        case 0x432710u: goto label_432710;
        case 0x432724u: goto label_432724;
        case 0x432738u: goto label_432738;
        case 0x432744u: goto label_432744;
        case 0x432780u: goto label_432780;
        case 0x432794u: goto label_432794;
        case 0x4327a8u: goto label_4327a8;
        case 0x432804u: goto label_432804;
        case 0x432810u: goto label_432810;
        case 0x432870u: goto label_432870;
        case 0x432890u: goto label_432890;
        case 0x432898u: goto label_432898;
        case 0x432908u: goto label_432908;
        case 0x432998u: goto label_432998;
        case 0x4329a0u: goto label_4329a0;
        case 0x4329b0u: goto label_4329b0;
        case 0x4329c4u: goto label_4329c4;
        case 0x4329d8u: goto label_4329d8;
        case 0x4329e0u: goto label_4329e0;
        case 0x4329e8u: goto label_4329e8;
        case 0x4329f0u: goto label_4329f0;
        case 0x432a54u: goto label_432a54;
        case 0x432a64u: goto label_432a64;
        case 0x432aa8u: goto label_432aa8;
        case 0x432ab8u: goto label_432ab8;
        case 0x432ac0u: goto label_432ac0;
        case 0x432ad0u: goto label_432ad0;
        case 0x432ae0u: goto label_432ae0;
        case 0x432af0u: goto label_432af0;
        case 0x432b04u: goto label_432b04;
        case 0x432b44u: goto label_432b44;
        case 0x432b60u: goto label_432b60;
        case 0x432b7cu: goto label_432b7c;
        case 0x432b98u: goto label_432b98;
        case 0x432ba0u: goto label_432ba0;
        case 0x432bbcu: goto label_432bbc;
        case 0x432bc4u: goto label_432bc4;
        case 0x432bd4u: goto label_432bd4;
        case 0x432bdcu: goto label_432bdc;
        case 0x432becu: goto label_432bec;
        case 0x432cf8u: goto label_432cf8;
        default: break;
    }

    ctx->pc = 0x432118u;

label_432118:
    // 0x432118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x432118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43211c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x43211cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x432120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x432120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432124: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x432124u;
    SET_GPR_U32(ctx, 31, 0x43212Cu);
    ctx->pc = 0x432128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432124u;
    // 0x432128: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x432124u, 0x43212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43212Cu;
label_43212c:
    // 0x43212c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x43212Cu;
    SET_GPR_U32(ctx, 31, 0x432134u);
    ctx->pc = 0x432130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43212Cu;
    // 0x432130: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x43212Cu, 0x432134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432134u;
label_432134:
    // 0x432134: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x432134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x432138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43213c: 0x90453e14  lbu         $a1, 0x3E14($v0)
    ctx->pc = 0x43213cu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x943E14u));
    // 0x432140: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x432140u;
    SET_GPR_U32(ctx, 31, 0x432148u);
    ctx->pc = 0x432144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432140u;
    // 0x432144: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x432140u, 0x432148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432148u;
label_432148:
    // 0x432148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43214c: 0x3e00008  jr          $ra
    ctx->pc = 0x43214Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43214Cu;
        // 0x432150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43214Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432154u;
    // 0x432154: 0x0  nop
    ctx->pc = 0x432154u;
    // NOP
    // 0x432158: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x432158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x43215c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x43215cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432160: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x432160u;
    {
        const bool branch_taken_0x432160 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x432164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432160u;
        // 0x432164: 0x24433e00  addiu       $v1, $v0, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432160) {
            ctx->pc = 0x432174u;
            goto label_432174;
        }
    }
    ctx->pc = 0x432168u;
    // 0x432168: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x432168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43216c: 0x3e00008  jr          $ra
    ctx->pc = 0x43216Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43216Cu;
        // 0x432170: 0xa0620013  sb          $v0, 0x13($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43216Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432174u;
label_432174:
    // 0x432174: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x432174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x432178: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x432178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x43217c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x43217Cu;
    {
        const bool branch_taken_0x43217c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x432180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43217Cu;
        // 0x432180: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43217c) {
            ctx->pc = 0x432248u;
            goto label_432248;
        }
    }
    ctx->pc = 0x432184u;
    // 0x432184: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x432184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x432188: 0x244285c0  addiu       $v0, $v0, -0x7A40
    ctx->pc = 0x432188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936000));
    // 0x43218c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43218cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x432190: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x432190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x432194: 0x800008  jr          $a0
    ctx->pc = 0x432194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43219Cu: goto label_43219c;
            case 0x4321B4u: goto label_4321b4;
            case 0x432248u: goto label_432248;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432194u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43219Cu;
label_43219c:
    // 0x43219c: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x43219cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x4321a0: 0x14a20029  bne         $a1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4321A0u;
    {
        const bool branch_taken_0x4321a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4321A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4321A0u;
        // 0x4321a4: 0x24c33e00  addiu       $v1, $a2, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4321a0) {
            ctx->pc = 0x432248u;
            goto label_432248;
        }
    }
    ctx->pc = 0x4321A8u;
    // 0x4321a8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4321a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4321ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4321ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4321B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4321ACu;
        // 0x4321b0: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4321ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4321B4u;
label_4321b4:
    // 0x4321b4: 0x24c33e00  addiu       $v1, $a2, 0x3E00
    ctx->pc = 0x4321b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 15872));
    // 0x4321b8: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x4321b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x4321bc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4321BCu;
    {
        const bool branch_taken_0x4321bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4321C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4321BCu;
        // 0x4321c0: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4321bc) {
            ctx->pc = 0x4321E8u;
            goto label_4321e8;
        }
    }
    ctx->pc = 0x4321C4u;
    // 0x4321c4: 0x14a20020  bne         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4321C4u;
    {
        const bool branch_taken_0x4321c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4321C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4321C4u;
        // 0x4321c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4321c4) {
            ctx->pc = 0x432248u;
            goto label_432248;
        }
    }
    ctx->pc = 0x4321CCu;
    // 0x4321cc: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x4321ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4321d0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4321d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4321d4: 0xc4212f9c  lwc1        $f1, 0x2F9C($at)
    ctx->pc = 0x4321d4u;
    { uint32_t bits = FAST_READ32(0x912F9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4321d8: 0xa0620012  sb          $v0, 0x12($v1)
    ctx->pc = 0x4321d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x4321dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4321dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4321e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4321E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4321E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4321E0u;
        // 0x4321e4: 0xe4600004  swc1        $f0, 0x4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4321E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4321E8u;
label_4321e8:
    // 0x4321e8: 0x14a20017  bne         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4321E8u;
    {
        const bool branch_taken_0x4321e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x4321e8) {
            ctx->pc = 0x432248u;
            goto label_432248;
        }
    }
    ctx->pc = 0x4321F0u;
    // 0x4321f0: 0xc4610024  lwc1        $f1, 0x24($v1)
    ctx->pc = 0x4321f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4321f4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4321f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4321f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4321f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4321fc: 0x0  nop
    ctx->pc = 0x4321fcu;
    // NOP
    // 0x432200: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x432200u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x432204: 0x0  nop
    ctx->pc = 0x432204u;
    // NOP
    // 0x432208: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x432208u;
    {
        const bool branch_taken_0x432208 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x43220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432208u;
        // 0x43220c: 0x24c23e00  addiu       $v0, $a2, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432208) {
            ctx->pc = 0x432244u;
            goto label_432244;
        }
    }
    ctx->pc = 0x432210u;
    // 0x432210: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x432210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x432214: 0x3c013f87  lui         $at, 0x3F87
    ctx->pc = 0x432214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16263 << 16));
    // 0x432218: 0x3421ae14  ori         $at, $at, 0xAE14
    ctx->pc = 0x432218u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)44564);
    // 0x43221c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x43221cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x432220: 0x0  nop
    ctx->pc = 0x432220u;
    // NOP
    // 0x432224: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x432224u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x432228: 0x0  nop
    ctx->pc = 0x432228u;
    // NOP
    // 0x43222c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x43222Cu;
    {
        const bool branch_taken_0x43222c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x432230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43222Cu;
        // 0x432230: 0xc780582c  lwc1        $f0, 0x582C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22572)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43222c) {
            ctx->pc = 0x432244u;
            goto label_432244;
        }
    }
    ctx->pc = 0x432234u;
    // 0x432234: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x432234u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x432238: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x432238u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x43223c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x43223cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x432240: 0x24c23e00  addiu       $v0, $a2, 0x3E00
    ctx->pc = 0x432240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 15872));
label_432244:
    // 0x432244: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x432244u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_432248:
    // 0x432248: 0x3e00008  jr          $ra
    ctx->pc = 0x432248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432250u;
    // 0x432250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x432250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x432254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x432254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432258: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x432258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x43225c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x43225cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x432260: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x432260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x432264: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x432264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x432268: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x432268u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43226c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43226cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432270: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x432270u;
    SET_GPR_U32(ctx, 31, 0x432278u);
    ctx->pc = 0x432274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432270u;
    // 0x432274: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x432270u, 0x432278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432278u;
label_432278:
    // 0x432278: 0xc186720  jal         func_619C80
    ctx->pc = 0x432278u;
    SET_GPR_U32(ctx, 31, 0x432280u);
    ctx->pc = 0x43227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432278u;
    // 0x43227c: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x432278u, 0x432280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432280u;
label_432280:
    // 0x432280: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x432280u;
    SET_GPR_U32(ctx, 31, 0x432288u);
    ctx->pc = 0x432284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432280u;
    // 0x432284: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x432280u, 0x432288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432288u;
label_432288:
    // 0x432288: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x432288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43228c: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x43228cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x432290: 0x24a585e0  addiu       $a1, $a1, -0x7A20
    ctx->pc = 0x432290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936032));
    // 0x432294: 0x24c685f0  addiu       $a2, $a2, -0x7A10
    ctx->pc = 0x432294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936048));
    // 0x432298: 0xc105c9e  jal         func_417278
    ctx->pc = 0x432298u;
    SET_GPR_U32(ctx, 31, 0x4322A0u);
    ctx->pc = 0x43229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432298u;
    // 0x43229c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x432298u, 0x4322A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4322A0u;
label_4322a0:
    // 0x4322a0: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x4322A0u;
    SET_GPR_U32(ctx, 31, 0x4322A8u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x4322A0u, 0x4322A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4322A8u;
label_4322a8:
    // 0x4322a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4322A8u;
    {
        const bool branch_taken_0x4322a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4322ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4322A8u;
        // 0x4322ac: 0x2a22000b  slti        $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4322a8) {
            ctx->pc = 0x4322B4u;
            goto label_4322b4;
        }
    }
    ctx->pc = 0x4322B0u;
label_4322b0:
    // 0x4322b0: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4322b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_4322b4:
    // 0x4322b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4322B4u;
    {
        const bool branch_taken_0x4322b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4322B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4322B4u;
        // 0x4322b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4322b4) {
            ctx->pc = 0x4322D8u;
            goto label_4322d8;
        }
    }
    ctx->pc = 0x4322BCu;
    // 0x4322bc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4322BCu;
    SET_GPR_U32(ctx, 31, 0x4322C4u);
    ctx->pc = 0x4322C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4322BCu;
    // 0x4322c0: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4322BCu, 0x4322C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4322C4u;
label_4322c4:
    // 0x4322c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4322c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4322c8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4322c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4322cc: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x4322ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4322d0: 0x5443fff7  bnel        $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4322D0u;
    {
        const bool branch_taken_0x4322d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4322d0) {
            ctx->pc = 0x4322D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4322D0u;
            // 0x4322d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4322B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4322b0;
        }
    }
    ctx->pc = 0x4322D8u;
label_4322d8:
    // 0x4322d8: 0x26103e00  addiu       $s0, $s0, 0x3E00
    ctx->pc = 0x4322d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15872));
    // 0x4322dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4322dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4322e0: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x4322e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x4322e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4322e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4322e8: 0xae120028  sw          $s2, 0x28($s0)
    ctx->pc = 0x4322e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
    // 0x4322ec: 0x96420b9c  lhu         $v0, 0xB9C($s2)
    ctx->pc = 0x4322ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2972)));
    // 0x4322f0: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x4322F0u;
    SET_GPR_U32(ctx, 31, 0x4322F8u);
    ctx->pc = 0x4322F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4322F0u;
    // 0x4322f4: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x4322F0u, 0x4322F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4322F8u;
label_4322f8:
    // 0x4322f8: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x4322F8u;
    SET_GPR_U32(ctx, 31, 0x432300u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x4322F8u, 0x432300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432300u;
label_432300:
    // 0x432300: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x432300u;
    SET_GPR_U32(ctx, 31, 0x432308u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x432300u, 0x432308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432308u;
label_432308:
    // 0x432308: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x432308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43230c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x43230cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432310: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x432310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432314: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x432314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x432318: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x432318u;
    SET_GPR_U32(ctx, 31, 0x432320u);
    ctx->pc = 0x43231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432318u;
    // 0x43231c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x432318u, 0x432320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432320u;
label_432320:
    // 0x432320: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x432320u;
    SET_GPR_U32(ctx, 31, 0x432328u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x432320u, 0x432328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432328u;
label_432328:
    // 0x432328: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x432328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43232c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43232cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x432330: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x432330u;
    SET_GPR_U32(ctx, 31, 0x432338u);
    ctx->pc = 0x432334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432330u;
    // 0x432334: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x432330u, 0x432338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432338u;
label_432338:
    // 0x432338: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x432338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x43233c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43233cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432340: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x432340u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x432344: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x432344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x432348: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x432348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x43234c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x43234cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x432350: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x432350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x432354: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x432354u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x432358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43235c: 0x3e00008  jr          $ra
    ctx->pc = 0x43235Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43235Cu;
        // 0x432360: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43235Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432364u;
    // 0x432364: 0x0  nop
    ctx->pc = 0x432364u;
    // NOP
    // 0x432368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x432368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43236c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43236cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432370: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x432370u;
    SET_GPR_U32(ctx, 31, 0x432378u);
    ctx->pc = 0x432374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432370u;
    // 0x432374: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x432370u, 0x432378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432378u;
label_432378:
    // 0x432378: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x432378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43237c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x43237cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x432380: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x432380u;
    SET_GPR_U32(ctx, 31, 0x432388u);
    ctx->pc = 0x432384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432380u;
    // 0x432384: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x432380u, 0x432388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432388u;
label_432388:
    // 0x432388: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x432388u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x43238c: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x43238Cu;
    SET_GPR_U32(ctx, 31, 0x432394u);
    ctx->pc = 0x432390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43238Cu;
    // 0x432390: 0x24848600  addiu       $a0, $a0, -0x7A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x43238Cu, 0x432394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432394u;
label_432394:
    // 0x432394: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x432394u;
    SET_GPR_U32(ctx, 31, 0x43239Cu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x432394u, 0x43239Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43239Cu;
label_43239c:
    // 0x43239c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43239cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4323a0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4323a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4323a4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4323a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4323a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4323a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4323ac: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x4323ACu;
    SET_GPR_U32(ctx, 31, 0x4323B4u);
    ctx->pc = 0x4323B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4323ACu;
    // 0x4323b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4323ACu, 0x4323B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4323B4u;
label_4323b4:
    // 0x4323b4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4323b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4323b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4323b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4323bc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4323bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4323c0: 0x24423e00  addiu       $v0, $v0, 0x3E00
    ctx->pc = 0x4323c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15872));
    // 0x4323c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4323c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4323c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4323c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4323cc: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x4323ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943E08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943E08u, _value); } while (0); }
    // 0x4323d0: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x4323d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x943E18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943E18u, _value); } while (0);
    // 0x4323d4: 0xa0400011  sb          $zero, 0x11($v0)
    ctx->pc = 0x4323d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943E11u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943E11u, _value); } while (0);
    // 0x4323d8: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x4323d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943E10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943E10u, _value); } while (0);
    // 0x4323dc: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x4323dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943E0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943E0Cu, _value); } while (0); }
    // 0x4323e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4323E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4323E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4323E0u;
        // 0x4323e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4323E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4323E8u;
    // 0x4323e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4323e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4323ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4323ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4323f0: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x4323F0u;
    SET_GPR_U32(ctx, 31, 0x4323F8u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x4323F0u, 0x4323F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4323F8u;
label_4323f8:
    // 0x4323f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4323f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4323fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4323FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4323FCu;
        // 0x432400: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4323FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432404u;
    // 0x432404: 0x0  nop
    ctx->pc = 0x432404u;
    // NOP
    // 0x432408: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x432408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x43240c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x43240cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x432410: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x432410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x432414: 0x24842158  addiu       $a0, $a0, 0x2158
    ctx->pc = 0x432414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8536));
    // 0x432418: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x432418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43241c: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x43241cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x432420: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x432420u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x432424: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x432424u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x432428: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x432428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x43242c: 0xc10c7e2  jal         func_431F88
    ctx->pc = 0x43242Cu;
    SET_GPR_U32(ctx, 31, 0x432434u);
    ctx->pc = 0x432430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43242Cu;
    // 0x432430: 0x26303e00  addiu       $s0, $s1, 0x3E00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x431F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x431F88u, 0x43242Cu, 0x432434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432434u;
label_432434:
    // 0x432434: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x432434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x432438: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x432438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x43243c: 0x3c01c24c  lui         $at, 0xC24C
    ctx->pc = 0x43243cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49740 << 16));
    // 0x432440: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x432440u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x432444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432448: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x432448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x43244c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x43244cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x432450: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x432450u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x432454: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x432454u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x432458: 0xc105b96  jal         func_416E58
    ctx->pc = 0x432458u;
    SET_GPR_U32(ctx, 31, 0x432460u);
    ctx->pc = 0x43245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432458u;
    // 0x43245c: 0x92050014  lbu         $a1, 0x14($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x432458u, 0x432460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432460u;
label_432460:
    // 0x432460: 0x92050014  lbu         $a1, 0x14($s0)
    ctx->pc = 0x432460u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x432464: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x432464u;
    SET_GPR_U32(ctx, 31, 0x43246Cu);
    ctx->pc = 0x432468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432464u;
    // 0x432468: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x432464u, 0x43246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43246Cu;
label_43246c:
    // 0x43246c: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x43246cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x432470: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x432470u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432474: 0xe7b50000  swc1        $f21, 0x0($sp)
    ctx->pc = 0x432474u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x432478: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x432478u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x43247c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x43247cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x432480: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x432480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x432484: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x432484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x432488: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x432488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43248c: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x43248cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x432490: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x432490u;
    SET_GPR_U32(ctx, 31, 0x432498u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x432490u, 0x432498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432498u;
label_432498:
    // 0x432498: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x432498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x43249c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x43249cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4324a0: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x4324A0u;
    SET_GPR_U32(ctx, 31, 0x4324A8u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x4324A0u, 0x4324A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324A8u;
label_4324a8:
    // 0x4324a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4324a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4324ac: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4324ACu;
    SET_GPR_U32(ctx, 31, 0x4324B4u);
    ctx->pc = 0x4324B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324ACu;
    // 0x4324b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4324ACu, 0x4324B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324B4u;
label_4324b4:
    // 0x4324b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4324b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4324b8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4324B8u;
    SET_GPR_U32(ctx, 31, 0x4324C0u);
    ctx->pc = 0x4324BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324B8u;
    // 0x4324bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4324B8u, 0x4324C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324C0u;
label_4324c0:
    // 0x4324c0: 0xc10c80c  jal         func_432030
    ctx->pc = 0x4324C0u;
    SET_GPR_U32(ctx, 31, 0x4324C8u);
    ctx->pc = 0x4324C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324C0u;
    // 0x4324c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432030u, 0x4324C0u, 0x4324C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324C8u;
label_4324c8:
    // 0x4324c8: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x4324C8u;
    SET_GPR_U32(ctx, 31, 0x4324D0u);
    ctx->pc = 0x4324CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324C8u;
    // 0x4324cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x4324C8u, 0x4324D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324D0u;
label_4324d0:
    // 0x4324d0: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4324d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4324d4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4324d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4324d8: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x4324D8u;
    SET_GPR_U32(ctx, 31, 0x4324E0u);
    ctx->pc = 0x4324DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324D8u;
    // 0x4324dc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x4324D8u, 0x4324E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324E0u;
label_4324e0:
    // 0x4324e0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4324e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4324e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4324e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4324e8: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x4324E8u;
    SET_GPR_U32(ctx, 31, 0x4324F0u);
    ctx->pc = 0x4324ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324E8u;
    // 0x4324ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x4324E8u, 0x4324F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324F0u;
label_4324f0:
    // 0x4324f0: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x4324F0u;
    SET_GPR_U32(ctx, 31, 0x4324F8u);
    ctx->pc = 0x4324F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4324F0u;
    // 0x4324f4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x4324F0u, 0x4324F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4324F8u;
label_4324f8:
    // 0x4324f8: 0xc10c846  jal         func_432118
    ctx->pc = 0x4324F8u;
    SET_GPR_U32(ctx, 31, 0x432500u);
    ctx->pc = 0x432118u;
    goto label_432118;
    ctx->pc = 0x432500u;
label_432500:
    // 0x432500: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x432500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x432504: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x432504u;
    {
        const bool branch_taken_0x432504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x432504) {
            ctx->pc = 0x432508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432504u;
            // 0x432508: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x432528u;
            goto label_432528;
        }
    }
    ctx->pc = 0x43250Cu;
    // 0x43250c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x43250Cu;
    SET_GPR_U32(ctx, 31, 0x432514u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x43250Cu, 0x432514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432514u;
label_432514:
    // 0x432514: 0xc151454  jal         func_545150
    ctx->pc = 0x432514u;
    SET_GPR_U32(ctx, 31, 0x43251Cu);
    ctx->pc = 0x432518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432514u;
    // 0x432518: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x432514u, 0x43251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43251Cu;
label_43251c:
    // 0x43251c: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x43251Cu;
    SET_GPR_U32(ctx, 31, 0x432524u);
    ctx->pc = 0x432520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43251Cu;
    // 0x432520: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x43251Cu, 0x432524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432524u;
label_432524:
    // 0x432524: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x432524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_432528:
    // 0x432528: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x432528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x43252c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43252cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432530: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x432530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x432534: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x432534u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x432538: 0xe6353e00  swc1        $f21, 0x3E00($s1)
    ctx->pc = 0x432538u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 15872), bits); }
    // 0x43253c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x43253cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x432540: 0xe6010024  swc1        $f1, 0x24($s0)
    ctx->pc = 0x432540u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x432544: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x432544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x432548: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x432548u;
    SET_GPR_U32(ctx, 31, 0x432550u);
    ctx->pc = 0x43254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432548u;
    // 0x43254c: 0xa2000012  sb          $zero, 0x12($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x432548u, 0x432550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432550u;
label_432550:
    // 0x432550: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x432550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x432554: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x432554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x432558: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x432558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43255c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x43255cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x432560: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x432560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x432564: 0x3e00008  jr          $ra
    ctx->pc = 0x432564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432564u;
        // 0x432568: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43256Cu;
    // 0x43256c: 0x0  nop
    ctx->pc = 0x43256cu;
    // NOP
    // 0x432570: 0x3e00008  jr          $ra
    ctx->pc = 0x432570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432578u;
    // 0x432578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x432578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43257c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43257cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432580: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x432580u;
    SET_GPR_U32(ctx, 31, 0x432588u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x432580u, 0x432588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432588u;
label_432588:
    // 0x432588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43258c: 0x3e00008  jr          $ra
    ctx->pc = 0x43258Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43258Cu;
        // 0x432590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43258Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432594u;
    // 0x432594: 0x0  nop
    ctx->pc = 0x432594u;
    // NOP
    // 0x432598: 0x3e00008  jr          $ra
    ctx->pc = 0x432598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4325A0u;
    // 0x4325a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4325a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4325a4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x4325a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x4325a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4325a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4325ac: 0xc10c7d6  jal         func_431F58
    ctx->pc = 0x4325ACu;
    SET_GPR_U32(ctx, 31, 0x4325B4u);
    ctx->pc = 0x4325B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4325ACu;
    // 0x4325b0: 0x24842158  addiu       $a0, $a0, 0x2158 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x431F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x431F58u, 0x4325ACu, 0x4325B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4325B4u;
label_4325b4:
    // 0x4325b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4325b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4325b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4325B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4325BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4325B8u;
        // 0x4325bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4325B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4325C0u;
    // 0x4325c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4325c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4325c4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4325c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4325c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4325c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4325cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4325ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4325d0: 0x24503e00  addiu       $s0, $v0, 0x3E00
    ctx->pc = 0x4325d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15872));
    // 0x4325d4: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4325d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4325d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4325d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4325dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4325dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4325e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4325e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4325e4: 0xc10c846  jal         func_432118
    ctx->pc = 0x4325E4u;
    SET_GPR_U32(ctx, 31, 0x4325ECu);
    ctx->pc = 0x4325E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4325E4u;
    // 0x4325e8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x432118u;
    goto label_432118;
    ctx->pc = 0x4325ECu;
label_4325ec:
    // 0x4325ec: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4325ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4325f0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4325f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4325f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4325f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4325f8: 0xc10f994  jal         func_43E650
    ctx->pc = 0x4325F8u;
    SET_GPR_U32(ctx, 31, 0x432600u);
    ctx->pc = 0x4325FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4325F8u;
    // 0x4325fc: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E650u, 0x4325F8u, 0x432600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432600u;
label_432600:
    // 0x432600: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x432600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x432604: 0x144000f8  bnez        $v0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x432604u;
    {
        const bool branch_taken_0x432604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x432604) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x43260Cu;
    // 0x43260c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x43260cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x432610: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x432610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x432614: 0x104000f4  beqz        $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x432614u;
    {
        const bool branch_taken_0x432614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x432618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432614u;
        // 0x432618: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432614) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x43261Cu;
    // 0x43261c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43261cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x432620: 0x24428620  addiu       $v0, $v0, -0x79E0
    ctx->pc = 0x432620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936096));
    // 0x432624: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x432624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x432628: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x432628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43262c: 0x800008  jr          $a0
    ctx->pc = 0x43262Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x432634u: goto label_432634;
            case 0x4326E8u: goto label_4326e8;
            case 0x432750u: goto label_432750;
            case 0x4327D8u: goto label_4327d8;
            case 0x432824u: goto label_432824;
            case 0x432910u: goto label_432910;
            case 0x4329A8u: goto label_4329a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43262Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x432634u;
label_432634:
    // 0x432634: 0xc6213e00  lwc1        $f1, 0x3E00($s1)
    ctx->pc = 0x432634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x432638: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x432638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x43263c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43263cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432640: 0x0  nop
    ctx->pc = 0x432640u;
    // NOP
    // 0x432644: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x432644u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x432648: 0x0  nop
    ctx->pc = 0x432648u;
    // NOP
    // 0x43264c: 0x45000072  bc1f        . + 4 + (0x72 << 2)
    ctx->pc = 0x43264Cu;
    {
        const bool branch_taken_0x43264c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x432650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43264Cu;
        // 0x432650: 0x26323e00  addiu       $s2, $s1, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43264c) {
            ctx->pc = 0x432818u;
            goto label_432818;
        }
    }
    ctx->pc = 0x432654u;
    // 0x432654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x432654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432658: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x432658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43265c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x43265cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x432660: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x432660u;
    SET_GPR_U32(ctx, 31, 0x432668u);
    ctx->pc = 0x432664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432660u;
    // 0x432664: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x432660u, 0x432668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432668u;
label_432668:
    // 0x432668: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x432668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x43266c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x43266cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x432670: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x432670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x432674: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x432674u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x432678: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x432678u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x43267c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43267cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432680: 0xa3a50003  sb          $a1, 0x3($sp)
    ctx->pc = 0x432680u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x432684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432688: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x432688u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x43268c: 0x8e470028  lw          $a3, 0x28($s2)
    ctx->pc = 0x43268cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x432690: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x432690u;
    SET_GPR_U32(ctx, 31, 0x432698u);
    ctx->pc = 0x432694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432690u;
    // 0x432694: 0x8ce5031c  lw          $a1, 0x31C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x432690u, 0x432698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432698u;
label_432698:
    // 0x432698: 0xae203e00  sw          $zero, 0x3E00($s1)
    ctx->pc = 0x432698u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 15872), GPR_U32(ctx, 0));
    // 0x43269c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x43269cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4326a0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x4326A0u;
    SET_GPR_U32(ctx, 31, 0x4326A8u);
    ctx->pc = 0x4326A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4326A0u;
    // 0x4326a4: 0xa2500010  sb          $s0, 0x10($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x4326A0u, 0x4326A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4326A8u;
label_4326a8:
    // 0x4326a8: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x4326a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x4326ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4326acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4326b0: 0x24c68610  addiu       $a2, $a2, -0x79F0
    ctx->pc = 0x4326b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936080));
    // 0x4326b4: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x4326B4u;
    SET_GPR_U32(ctx, 31, 0x4326BCu);
    ctx->pc = 0x4326B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4326B4u;
    // 0x4326b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x4326B4u, 0x4326BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4326BCu;
label_4326bc:
    // 0x4326bc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x4326bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4326c0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4326c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4326c4: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x4326c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x4326c8: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x4326C8u;
    SET_GPR_U32(ctx, 31, 0x4326D0u);
    ctx->pc = 0x4326CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4326C8u;
    // 0x4326cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x4326C8u, 0x4326D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4326D0u;
label_4326d0:
    // 0x4326d0: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x4326d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x4326d4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x4326D4u;
    SET_GPR_U32(ctx, 31, 0x4326DCu);
    ctx->pc = 0x4326D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4326D4u;
    // 0x4326d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x4326D4u, 0x4326DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4326DCu;
label_4326dc:
    // 0x4326dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4326dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4326e0: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x4326E0u;
    {
        const bool branch_taken_0x4326e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4326E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4326E0u;
        // 0x4326e4: 0xae430020  sw          $v1, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4326e0) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x4326E8u;
label_4326e8:
    // 0x4326e8: 0xc6213e00  lwc1        $f1, 0x3E00($s1)
    ctx->pc = 0x4326e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4326ec: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4326ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4326f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4326f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4326f4: 0x0  nop
    ctx->pc = 0x4326f4u;
    // NOP
    // 0x4326f8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4326f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4326fc: 0x0  nop
    ctx->pc = 0x4326fcu;
    // NOP
    // 0x432700: 0x45000045  bc1f        . + 4 + (0x45 << 2)
    ctx->pc = 0x432700u;
    {
        const bool branch_taken_0x432700 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x432704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432700u;
        // 0x432704: 0x26303e00  addiu       $s0, $s1, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432700) {
            ctx->pc = 0x432818u;
            goto label_432818;
        }
    }
    ctx->pc = 0x432708u;
    // 0x432708: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x432708u;
    SET_GPR_U32(ctx, 31, 0x432710u);
    ctx->pc = 0x43270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432708u;
    // 0x43270c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x432708u, 0x432710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432710u;
label_432710:
    // 0x432710: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x432710u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x432714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432718: 0x24c6e328  addiu       $a2, $a2, -0x1CD8
    ctx->pc = 0x432718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959912));
    // 0x43271c: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x43271Cu;
    SET_GPR_U32(ctx, 31, 0x432724u);
    ctx->pc = 0x432720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43271Cu;
    // 0x432720: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x43271Cu, 0x432724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432724u;
label_432724:
    // 0x432724: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x432724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x432728: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x432728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43272c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x43272cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x432730: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x432730u;
    SET_GPR_U32(ctx, 31, 0x432738u);
    ctx->pc = 0x432734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432730u;
    // 0x432734: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x432730u, 0x432738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432738u;
label_432738:
    // 0x432738: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x432738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x43273c: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x43273Cu;
    SET_GPR_U32(ctx, 31, 0x432744u);
    ctx->pc = 0x432740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43273Cu;
    // 0x432740: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x43273Cu, 0x432744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432744u;
label_432744:
    // 0x432744: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x432744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x432748: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x432748u;
    {
        const bool branch_taken_0x432748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432748u;
        // 0x43274c: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432748) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x432750u;
label_432750:
    // 0x432750: 0xc6213e00  lwc1        $f1, 0x3E00($s1)
    ctx->pc = 0x432750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x432754: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x432754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x432758: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x432758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43275c: 0x0  nop
    ctx->pc = 0x43275cu;
    // NOP
    // 0x432760: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x432760u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x432764: 0x0  nop
    ctx->pc = 0x432764u;
    // NOP
    // 0x432768: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x432768u;
    {
        const bool branch_taken_0x432768 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x43276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432768u;
        // 0x43276c: 0x26303e00  addiu       $s0, $s1, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432768) {
            ctx->pc = 0x432818u;
            goto label_432818;
        }
    }
    ctx->pc = 0x432770u;
    // 0x432770: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x432770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x432774: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x432774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x432778: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x432778u;
    SET_GPR_U32(ctx, 31, 0x432780u);
    ctx->pc = 0x43277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432778u;
    // 0x43277c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x432778u, 0x432780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432780u;
label_432780:
    // 0x432780: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x432780u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x432784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432788: 0x24c6e330  addiu       $a2, $a2, -0x1CD0
    ctx->pc = 0x432788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959920));
    // 0x43278c: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x43278Cu;
    SET_GPR_U32(ctx, 31, 0x432794u);
    ctx->pc = 0x432790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43278Cu;
    // 0x432790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x43278Cu, 0x432794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432794u;
label_432794:
    // 0x432794: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x432794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x432798: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x432798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43279c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x43279cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x4327a0: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x4327A0u;
    SET_GPR_U32(ctx, 31, 0x4327A8u);
    ctx->pc = 0x4327A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4327A0u;
    // 0x4327a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x4327A0u, 0x4327A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4327A8u;
label_4327a8:
    // 0x4327a8: 0xc6203e00  lwc1        $f0, 0x3E00($s1)
    ctx->pc = 0x4327a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4327ac: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x4327acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x4327b0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4327b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4327b4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4327b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4327b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4327b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4327bc: 0xe6203e00  swc1        $f0, 0x3E00($s1)
    ctx->pc = 0x4327bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 15872), bits); }
    // 0x4327c0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4327c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4327c4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x4327c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x4327c8: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x4327c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x4327cc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x4327ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4327d0: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x4327D0u;
    {
        const bool branch_taken_0x4327d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4327D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4327D0u;
        // 0x4327d4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4327d0) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x4327D8u;
label_4327d8:
    // 0x4327d8: 0xc6213e00  lwc1        $f1, 0x3E00($s1)
    ctx->pc = 0x4327d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4327dc: 0x3c014302  lui         $at, 0x4302
    ctx->pc = 0x4327dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17154 << 16));
    // 0x4327e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4327e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4327e4: 0x0  nop
    ctx->pc = 0x4327e4u;
    // NOP
    // 0x4327e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4327e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4327ec: 0x0  nop
    ctx->pc = 0x4327ecu;
    // NOP
    // 0x4327f0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4327F0u;
    {
        const bool branch_taken_0x4327f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4327F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4327F0u;
        // 0x4327f4: 0x26303e00  addiu       $s0, $s1, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4327f0) {
            ctx->pc = 0x432818u;
            goto label_432818;
        }
    }
    ctx->pc = 0x4327F8u;
    // 0x4327f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4327f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4327fc: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x4327FCu;
    SET_GPR_U32(ctx, 31, 0x432804u);
    ctx->pc = 0x432800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4327FCu;
    // 0x432800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x4327FCu, 0x432804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432804u;
label_432804:
    // 0x432804: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x432804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x432808: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x432808u;
    SET_GPR_U32(ctx, 31, 0x432810u);
    ctx->pc = 0x43280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432808u;
    // 0x43280c: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x432808u, 0x432810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432810u;
label_432810:
    // 0x432810: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x432810u;
    {
        const bool branch_taken_0x432810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x432810) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x432818u;
label_432818:
    // 0x432818: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x432818u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x43281c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x43281Cu;
    {
        const bool branch_taken_0x43281c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43281Cu;
        // 0x432820: 0xe6203e00  swc1        $f0, 0x3E00($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 15872), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43281c) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x432824u;
label_432824:
    // 0x432824: 0x26303e00  addiu       $s0, $s1, 0x3E00
    ctx->pc = 0x432824u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
    // 0x432828: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x432828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x43282c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x43282cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x432830: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x432830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x432834: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x432834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x432838: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x432838u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43283c: 0x0  nop
    ctx->pc = 0x43283cu;
    // NOP
    // 0x432840: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x432840u;
    {
        const bool branch_taken_0x432840 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x432840) {
            ctx->pc = 0x432868u;
            goto label_432868;
        }
    }
    ctx->pc = 0x432848u;
    // 0x432848: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x432848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43284c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x43284cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x432850: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x432850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432854: 0x0  nop
    ctx->pc = 0x432854u;
    // NOP
    // 0x432858: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x432858u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43285c: 0x0  nop
    ctx->pc = 0x43285cu;
    // NOP
    // 0x432860: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x432860u;
    {
        const bool branch_taken_0x432860 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x432864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432860u;
        // 0x432864: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432860) {
            ctx->pc = 0x4328A8u;
            goto label_4328a8;
        }
    }
    ctx->pc = 0x432868u;
label_432868:
    // 0x432868: 0xc10f68e  jal         func_43DA38
    ctx->pc = 0x432868u;
    SET_GPR_U32(ctx, 31, 0x432870u);
    ctx->pc = 0x43DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA38u, 0x432868u, 0x432870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432870u;
label_432870:
    // 0x432870: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x432870u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x432874: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x432874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x432878: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x432878u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43287c: 0x0  nop
    ctx->pc = 0x43287cu;
    // NOP
    // 0x432880: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x432880u;
    {
        const bool branch_taken_0x432880 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x432884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432880u;
        // 0x432884: 0xe6010008  swc1        $f1, 0x8($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x432880) {
            ctx->pc = 0x432890u;
            goto label_432890;
        }
    }
    ctx->pc = 0x432888u;
    // 0x432888: 0xc10c7f0  jal         func_431FC0
    ctx->pc = 0x432888u;
    SET_GPR_U32(ctx, 31, 0x432890u);
    ctx->pc = 0x43288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432888u;
    // 0x43288c: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x431FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x431FC0u, 0x432888u, 0x432890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432890u;
label_432890:
    // 0x432890: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x432890u;
    SET_GPR_U32(ctx, 31, 0x432898u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x432890u, 0x432898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432898u;
label_432898:
    // 0x432898: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x432898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x43289c: 0xae203e00  sw          $zero, 0x3E00($s1)
    ctx->pc = 0x43289cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 15872), GPR_U32(ctx, 0));
    // 0x4328a0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x4328A0u;
    {
        const bool branch_taken_0x4328a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4328A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4328A0u;
        // 0x4328a4: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4328a0) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x4328A8u;
label_4328a8:
    // 0x4328a8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4328a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4328ac: 0xa0440215  sb          $a0, 0x215($v0)
    ctx->pc = 0x4328acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 533), (uint8_t)GPR_U32(ctx, 4));
    // 0x4328b0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4328b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4328b4: 0xc4222f98  lwc1        $f2, 0x2F98($at)
    ctx->pc = 0x4328b4u;
    { uint32_t bits = FAST_READ32(0x912F98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4328b8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x4328b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x4328bc: 0xa0440214  sb          $a0, 0x214($v0)
    ctx->pc = 0x4328bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4328c0: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x4328c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x4328c4: 0xac650210  sw          $a1, 0x210($v1)
    ctx->pc = 0x4328c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 528), GPR_U32(ctx, 5));
    // 0x4328c8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x4328c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x4328cc: 0xac45020c  sw          $a1, 0x20C($v0)
    ctx->pc = 0x4328ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 524), GPR_U32(ctx, 5));
    // 0x4328d0: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4328d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4328d4: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x4328d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x4328d8: 0xe4600208  swc1        $f0, 0x208($v1)
    ctx->pc = 0x4328d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 520), bits); }
    // 0x4328dc: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x4328dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4328e0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4328e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4328e4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4328e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4328e8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4328e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4328ec: 0x0  nop
    ctx->pc = 0x4328ecu;
    // NOP
    // 0x4328f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4328F0u;
    {
        const bool branch_taken_0x4328f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4328F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4328F0u;
        // 0x4328f4: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4328f0) {
            ctx->pc = 0x432900u;
            goto label_432900;
        }
    }
    ctx->pc = 0x4328F8u;
    // 0x4328f8: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x4328f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x4328fc: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4328fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_432900:
    // 0x432900: 0xc10f68e  jal         func_43DA38
    ctx->pc = 0x432900u;
    SET_GPR_U32(ctx, 31, 0x432908u);
    ctx->pc = 0x43DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA38u, 0x432900u, 0x432908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432908u;
label_432908:
    // 0x432908: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x432908u;
    {
        const bool branch_taken_0x432908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432908u;
        // 0x43290c: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x432908) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x432910u;
label_432910:
    // 0x432910: 0x26273e00  addiu       $a3, $s1, 0x3E00
    ctx->pc = 0x432910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 15872));
    // 0x432914: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x432914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x432918: 0x8ce30028  lw          $v1, 0x28($a3)
    ctx->pc = 0x432918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x43291c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x43291cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x432920: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x432920u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x432924: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x432924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x432928: 0xc4212f98  lwc1        $f1, 0x2F98($at)
    ctx->pc = 0x432928u;
    { uint32_t bits = FAST_READ32(0x912F98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43292c: 0xa0640215  sb          $a0, 0x215($v1)
    ctx->pc = 0x43292cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 533), (uint8_t)GPR_U32(ctx, 4));
    // 0x432930: 0x8ce20028  lw          $v0, 0x28($a3)
    ctx->pc = 0x432930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x432934: 0xa0450214  sb          $a1, 0x214($v0)
    ctx->pc = 0x432934u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x432938: 0x8ce30028  lw          $v1, 0x28($a3)
    ctx->pc = 0x432938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x43293c: 0xac660210  sw          $a2, 0x210($v1)
    ctx->pc = 0x43293cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 528), GPR_U32(ctx, 6));
    // 0x432940: 0x8ce20028  lw          $v0, 0x28($a3)
    ctx->pc = 0x432940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x432944: 0xac46020c  sw          $a2, 0x20C($v0)
    ctx->pc = 0x432944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 524), GPR_U32(ctx, 6));
    // 0x432948: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x432948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43294c: 0x8ce30028  lw          $v1, 0x28($a3)
    ctx->pc = 0x43294cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x432950: 0xe4600208  swc1        $f0, 0x208($v1)
    ctx->pc = 0x432950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 520), bits); }
    // 0x432954: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x432954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x432958: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x432958u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43295c: 0x0  nop
    ctx->pc = 0x43295cu;
    // NOP
    // 0x432960: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x432960u;
    {
        const bool branch_taken_0x432960 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x432960) {
            ctx->pc = 0x432964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432960u;
            // 0x432964: 0xc6203e00  lwc1        $f0, 0x3E00($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x432974u;
            goto label_432974;
        }
    }
    ctx->pc = 0x432968u;
    // 0x432968: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x432968u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x43296c: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x43296cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x432970: 0xc6203e00  lwc1        $f0, 0x3E00($s1)
    ctx->pc = 0x432970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_432974:
    // 0x432974: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x432974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x432978: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x432978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43297c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x43297cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x432980: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x432980u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x432984: 0x0  nop
    ctx->pc = 0x432984u;
    // NOP
    // 0x432988: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x432988u;
    {
        const bool branch_taken_0x432988 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x43298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432988u;
        // 0x43298c: 0xe6203e00  swc1        $f0, 0x3E00($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 15872), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x432988) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x432990u;
    // 0x432990: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x432990u;
    SET_GPR_U32(ctx, 31, 0x432998u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x432990u, 0x432998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432998u;
label_432998:
    // 0x432998: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x432998u;
    SET_GPR_U32(ctx, 31, 0x4329A0u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x432998u, 0x4329A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329A0u;
label_4329a0:
    // 0x4329a0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4329A0u;
    {
        const bool branch_taken_0x4329a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4329a0) {
            ctx->pc = 0x4329E8u;
            goto label_4329e8;
        }
    }
    ctx->pc = 0x4329A8u;
label_4329a8:
    // 0x4329a8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x4329A8u;
    SET_GPR_U32(ctx, 31, 0x4329B0u);
    ctx->pc = 0x4329ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4329A8u;
    // 0x4329ac: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x4329A8u, 0x4329B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329B0u;
label_4329b0:
    // 0x4329b0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4329b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x4329b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4329b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4329b8: 0x24c6e338  addiu       $a2, $a2, -0x1CC8
    ctx->pc = 0x4329b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959928));
    // 0x4329bc: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x4329BCu;
    SET_GPR_U32(ctx, 31, 0x4329C4u);
    ctx->pc = 0x4329C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4329BCu;
    // 0x4329c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x4329BCu, 0x4329C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329C4u;
label_4329c4:
    // 0x4329c4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x4329c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4329c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4329c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4329cc: 0x240603e8  addiu       $a2, $zero, 0x3E8
    ctx->pc = 0x4329ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x4329d0: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x4329D0u;
    SET_GPR_U32(ctx, 31, 0x4329D8u);
    ctx->pc = 0x4329D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4329D0u;
    // 0x4329d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x4329D0u, 0x4329D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329D8u;
label_4329d8:
    // 0x4329d8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x4329D8u;
    SET_GPR_U32(ctx, 31, 0x4329E0u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x4329D8u, 0x4329E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329E0u;
label_4329e0:
    // 0x4329e0: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x4329E0u;
    SET_GPR_U32(ctx, 31, 0x4329E8u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x4329E0u, 0x4329E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329E8u;
label_4329e8:
    // 0x4329e8: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x4329E8u;
    SET_GPR_U32(ctx, 31, 0x4329F0u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x4329E8u, 0x4329F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4329F0u;
label_4329f0:
    // 0x4329f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4329f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4329f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4329f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4329f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4329f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4329fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4329fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x432a00: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x432a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x432a04: 0x3e00008  jr          $ra
    ctx->pc = 0x432A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432A04u;
        // 0x432a08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432A0Cu;
    // 0x432a0c: 0x0  nop
    ctx->pc = 0x432a0cu;
    // NOP
    // 0x432a10: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x432a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x432a14: 0x3e00008  jr          $ra
    ctx->pc = 0x432A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432A14u;
        // 0x432a18: 0xac403e00  sw          $zero, 0x3E00($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 15872), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432A1Cu;
    // 0x432a1c: 0x0  nop
    ctx->pc = 0x432a1cu;
    // NOP
    // 0x432a20: 0x3e00008  jr          $ra
    ctx->pc = 0x432A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432A28u;
    // 0x432a28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x432a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x432a2c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x432a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x432a30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x432a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x432a34: 0x24853e00  addiu       $a1, $a0, 0x3E00
    ctx->pc = 0x432a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15872));
    // 0x432a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x432a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432a3c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x432a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x432a40: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x432a40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x943E20u));
    // 0x432a44: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x432A44u;
    {
        const bool branch_taken_0x432a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x432A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432A44u;
        // 0x432a48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432a44) {
            ctx->pc = 0x432A6Cu;
            goto label_432a6c;
        }
    }
    ctx->pc = 0x432A4Cu;
    // 0x432a4c: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x432A4Cu;
    SET_GPR_U32(ctx, 31, 0x432A54u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x432A4Cu, 0x432A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432A54u;
label_432a54:
    // 0x432a54: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x432A54u;
    {
        const bool branch_taken_0x432a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x432A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432A54u;
        // 0x432a58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432a54) {
            ctx->pc = 0x432B14u;
            goto label_432b14;
        }
    }
    ctx->pc = 0x432A5Cu;
    // 0x432a5c: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x432A5Cu;
    SET_GPR_U32(ctx, 31, 0x432A64u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x432A5Cu, 0x432A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432A64u;
label_432a64:
    // 0x432a64: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x432A64u;
    {
        const bool branch_taken_0x432a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432A64u;
        // 0x432a68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432a64) {
            ctx->pc = 0x432B14u;
            goto label_432b14;
        }
    }
    ctx->pc = 0x432A6Cu;
label_432a6c:
    // 0x432a6c: 0xc4813e00  lwc1        $f1, 0x3E00($a0)
    ctx->pc = 0x432a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 15872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x432a70: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x432a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x432a74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x432a74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432a78: 0x0  nop
    ctx->pc = 0x432a78u;
    // NOP
    // 0x432a7c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x432a7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x432a80: 0x0  nop
    ctx->pc = 0x432a80u;
    // NOP
    // 0x432a84: 0x45020021  bc1fl       . + 4 + (0x21 << 2)
    ctx->pc = 0x432A84u;
    {
        const bool branch_taken_0x432a84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x432a84) {
            ctx->pc = 0x432A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432A84u;
            // 0x432a88: 0x460c0800  add.s       $f0, $f1, $f12 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x432B0Cu;
            goto label_432b0c;
        }
    }
    ctx->pc = 0x432A8Cu;
    // 0x432a8c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x432a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x432a90: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x432A90u;
    {
        const bool branch_taken_0x432a90 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x432A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432A90u;
        // 0x432a94: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432a90) {
            ctx->pc = 0x432AB0u;
            goto label_432ab0;
        }
    }
    ctx->pc = 0x432A98u;
    // 0x432a98: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x432a98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x432a9c: 0xaca20018  sw          $v0, 0x18($a1)
    ctx->pc = 0x432a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
    // 0x432aa0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x432AA0u;
    SET_GPR_U32(ctx, 31, 0x432AA8u);
    ctx->pc = 0x432AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432AA0u;
    // 0x432aa4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x432AA0u, 0x432AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AA8u;
label_432aa8:
    // 0x432aa8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x432AA8u;
    {
        const bool branch_taken_0x432aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432AA8u;
        // 0x432aac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432aa8) {
            ctx->pc = 0x432B14u;
            goto label_432b14;
        }
    }
    ctx->pc = 0x432AB0u;
label_432ab0:
    // 0x432ab0: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x432AB0u;
    SET_GPR_U32(ctx, 31, 0x432AB8u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x432AB0u, 0x432AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AB8u;
label_432ab8:
    // 0x432ab8: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x432AB8u;
    SET_GPR_U32(ctx, 31, 0x432AC0u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x432AB8u, 0x432AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AC0u;
label_432ac0:
    // 0x432ac0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x432AC0u;
    {
        const bool branch_taken_0x432ac0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x432ac0) {
            ctx->pc = 0x432AD8u;
            goto label_432ad8;
        }
    }
    ctx->pc = 0x432AC8u;
    // 0x432ac8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x432AC8u;
    SET_GPR_U32(ctx, 31, 0x432AD0u);
    ctx->pc = 0x432ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432AC8u;
    // 0x432acc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x432AC8u, 0x432AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AD0u;
label_432ad0:
    // 0x432ad0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x432AD0u;
    {
        const bool branch_taken_0x432ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432AD0u;
        // 0x432ad4: 0x26033e00  addiu       $v1, $s0, 0x3E00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 15872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432ad0) {
            ctx->pc = 0x432AE4u;
            goto label_432ae4;
        }
    }
    ctx->pc = 0x432AD8u;
label_432ad8:
    // 0x432ad8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x432AD8u;
    SET_GPR_U32(ctx, 31, 0x432AE0u);
    ctx->pc = 0x432ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432AD8u;
    // 0x432adc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x432AD8u, 0x432AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AE0u;
label_432ae0:
    // 0x432ae0: 0x26033e00  addiu       $v1, $s0, 0x3E00
    ctx->pc = 0x432ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 15872));
label_432ae4:
    // 0x432ae4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x432ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x432ae8: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x432AE8u;
    SET_GPR_U32(ctx, 31, 0x432AF0u);
    ctx->pc = 0x432AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432AE8u;
    // 0x432aec: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x432AE8u, 0x432AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432AF0u;
label_432af0:
    // 0x432af0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x432af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432af4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x432af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x432af8: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x432af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x432afc: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x432AFCu;
    SET_GPR_U32(ctx, 31, 0x432B04u);
    ctx->pc = 0x432B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432AFCu;
    // 0x432b00: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x432AFCu, 0x432B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432B04u;
label_432b04:
    // 0x432b04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x432B04u;
    {
        const bool branch_taken_0x432b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432B04u;
        // 0x432b08: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432b04) {
            ctx->pc = 0x432B14u;
            goto label_432b14;
        }
    }
    ctx->pc = 0x432B0Cu;
label_432b0c:
    // 0x432b0c: 0xe4803e00  swc1        $f0, 0x3E00($a0)
    ctx->pc = 0x432b0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 15872), bits); }
    // 0x432b10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x432b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_432b14:
    // 0x432b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x432b18: 0x3e00008  jr          $ra
    ctx->pc = 0x432B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432B18u;
        // 0x432b1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432B20u;
    // 0x432b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x432b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x432b24: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x432b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x432b28: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x432b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x432b2c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x432b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x432b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x432b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432b34: 0x24842250  addiu       $a0, $a0, 0x2250
    ctx->pc = 0x432b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8784));
    // 0x432b38: 0x24a52368  addiu       $a1, $a1, 0x2368
    ctx->pc = 0x432b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9064));
    // 0x432b3c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x432B3Cu;
    SET_GPR_U32(ctx, 31, 0x432B44u);
    ctx->pc = 0x432B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432B3Cu;
    // 0x432b40: 0x24c623e8  addiu       $a2, $a2, 0x23E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x432B3Cu, 0x432B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432B44u;
label_432b44:
    // 0x432b44: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x432b44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x432b48: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x432b48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x432b4c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x432b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x432b50: 0x24842408  addiu       $a0, $a0, 0x2408
    ctx->pc = 0x432b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9224));
    // 0x432b54: 0x24a52570  addiu       $a1, $a1, 0x2570
    ctx->pc = 0x432b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9584));
    // 0x432b58: 0xc1060e2  jal         func_418388
    ctx->pc = 0x432B58u;
    SET_GPR_U32(ctx, 31, 0x432B60u);
    ctx->pc = 0x432B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432B58u;
    // 0x432b5c: 0x24c62578  addiu       $a2, $a2, 0x2578 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x432B58u, 0x432B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432B60u;
label_432b60:
    // 0x432b60: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x432b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x432b64: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x432b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x432b68: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x432b68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x432b6c: 0x24842598  addiu       $a0, $a0, 0x2598
    ctx->pc = 0x432b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9624));
    // 0x432b70: 0x24a525a0  addiu       $a1, $a1, 0x25A0
    ctx->pc = 0x432b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9632));
    // 0x432b74: 0xc1061e0  jal         func_418780
    ctx->pc = 0x432B74u;
    SET_GPR_U32(ctx, 31, 0x432B7Cu);
    ctx->pc = 0x432B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432B74u;
    // 0x432b78: 0x24c625c0  addiu       $a2, $a2, 0x25C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x432B74u, 0x432B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432B7Cu;
label_432b7c:
    // 0x432b7c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x432b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x432b80: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x432b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x432b84: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x432b84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x432b88: 0x24a52a20  addiu       $a1, $a1, 0x2A20
    ctx->pc = 0x432b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10784));
    // 0x432b8c: 0x24842a10  addiu       $a0, $a0, 0x2A10
    ctx->pc = 0x432b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10768));
    // 0x432b90: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x432B90u;
    SET_GPR_U32(ctx, 31, 0x432B98u);
    ctx->pc = 0x432B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432B90u;
    // 0x432b94: 0x24c62a28  addiu       $a2, $a2, 0x2A28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x432B90u, 0x432B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432B98u;
label_432b98:
    // 0x432b98: 0xc1057fe  jal         func_415FF8
    ctx->pc = 0x432B98u;
    SET_GPR_U32(ctx, 31, 0x432BA0u);
    ctx->pc = 0x415FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415FF8u, 0x432B98u, 0x432BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BA0u;
label_432ba0:
    // 0x432ba0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x432ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x432ba4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x432ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x432ba8: 0x24a5e158  addiu       $a1, $a1, -0x1EA8
    ctx->pc = 0x432ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959448));
    // 0x432bac: 0x24e7e150  addiu       $a3, $a3, -0x1EB0
    ctx->pc = 0x432bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959440));
    // 0x432bb0: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x432bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x432bb4: 0xc105802  jal         func_416008
    ctx->pc = 0x432BB4u;
    SET_GPR_U32(ctx, 31, 0x432BBCu);
    ctx->pc = 0x432BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432BB4u;
    // 0x432bb8: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x432BB4u, 0x432BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BBCu;
label_432bbc:
    // 0x432bbc: 0xc105884  jal         func_416210
    ctx->pc = 0x432BBCu;
    SET_GPR_U32(ctx, 31, 0x432BC4u);
    ctx->pc = 0x432BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432BBCu;
    // 0x432bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x432BBCu, 0x432BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BC4u;
label_432bc4:
    // 0x432bc4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x432bc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x432bc8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x432bc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x432bcc: 0xc105898  jal         func_416260
    ctx->pc = 0x432BCCu;
    SET_GPR_U32(ctx, 31, 0x432BD4u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x432BCCu, 0x432BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BD4u;
label_432bd4:
    // 0x432bd4: 0xc10589c  jal         func_416270
    ctx->pc = 0x432BD4u;
    SET_GPR_U32(ctx, 31, 0x432BDCu);
    ctx->pc = 0x432BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432BD4u;
    // 0x432bd8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x432BD4u, 0x432BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BDCu;
label_432bdc:
    // 0x432bdc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x432bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x432be0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432be4: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x432BE4u;
    SET_GPR_U32(ctx, 31, 0x432BECu);
    ctx->pc = 0x432BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432BE4u;
    // 0x432be8: 0x24a585b0  addiu       $a1, $a1, -0x7A50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x432BE4u, 0x432BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BECu;
label_432bec:
    // 0x432bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x432bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x432BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432BF0u;
        // 0x432bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432BF8u;
    // 0x432bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x432BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432C00u;
    // 0x432c00: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x432c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x432c04: 0x84633e1c  lh          $v1, 0x3E1C($v1)
    ctx->pc = 0x432c04u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x943E1Cu));
    // 0x432c08: 0x286200fc  slti        $v0, $v1, 0xFC
    ctx->pc = 0x432c08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x432c0c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x432C0Cu;
    {
        const bool branch_taken_0x432c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x432c0c) {
            ctx->pc = 0x432C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432C0Cu;
            // 0x432c10: 0x286200f4  slti        $v0, $v1, 0xF4 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)244) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x432C1Cu;
            goto label_432c1c;
        }
    }
    ctx->pc = 0x432C14u;
    // 0x432c14: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x432C14u;
    {
        const bool branch_taken_0x432c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432C14u;
        // 0x432c18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432c14) {
            ctx->pc = 0x432C88u;
            goto label_432c88;
        }
    }
    ctx->pc = 0x432C1Cu;
label_432c1c:
    // 0x432c1c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x432C1Cu;
    {
        const bool branch_taken_0x432c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x432c1c) {
            ctx->pc = 0x432C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432C1Cu;
            // 0x432c20: 0x286200e7  slti        $v0, $v1, 0xE7 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)231) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x432C2Cu;
            goto label_432c2c;
        }
    }
    ctx->pc = 0x432C24u;
    // 0x432c24: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x432C24u;
    {
        const bool branch_taken_0x432c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432C24u;
        // 0x432c28: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432c24) {
            ctx->pc = 0x432C88u;
            goto label_432c88;
        }
    }
    ctx->pc = 0x432C2Cu;
label_432c2c:
    // 0x432c2c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x432C2Cu;
    {
        const bool branch_taken_0x432c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x432c2c) {
            ctx->pc = 0x432C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432C2Cu;
            // 0x432c30: 0x286200da  slti        $v0, $v1, 0xDA (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)218) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x432C3Cu;
            goto label_432c3c;
        }
    }
    ctx->pc = 0x432C34u;
    // 0x432c34: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x432C34u;
    {
        const bool branch_taken_0x432c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432C34u;
        // 0x432c38: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432c34) {
            ctx->pc = 0x432C88u;
            goto label_432c88;
        }
    }
    ctx->pc = 0x432C3Cu;
label_432c3c:
    // 0x432c3c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x432C3Cu;
    {
        const bool branch_taken_0x432c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x432c3c) {
            ctx->pc = 0x432C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432C3Cu;
            // 0x432c40: 0x286200ce  slti        $v0, $v1, 0xCE (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)206) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x432C4Cu;
            goto label_432c4c;
        }
    }
    ctx->pc = 0x432C44u;
    // 0x432c44: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x432C44u;
    {
        const bool branch_taken_0x432c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432C44u;
        // 0x432c48: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432c44) {
            ctx->pc = 0x432C88u;
            goto label_432c88;
        }
    }
    ctx->pc = 0x432C4Cu;
label_432c4c:
    // 0x432c4c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x432C4Cu;
    {
        const bool branch_taken_0x432c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x432c4c) {
            ctx->pc = 0x432C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432C4Cu;
            // 0x432c50: 0x286200c1  slti        $v0, $v1, 0xC1 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)193) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x432C5Cu;
            goto label_432c5c;
        }
    }
    ctx->pc = 0x432C54u;
    // 0x432c54: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x432C54u;
    {
        const bool branch_taken_0x432c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432C54u;
        // 0x432c58: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432c54) {
            ctx->pc = 0x432C88u;
            goto label_432c88;
        }
    }
    ctx->pc = 0x432C5Cu;
label_432c5c:
    // 0x432c5c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x432C5Cu;
    {
        const bool branch_taken_0x432c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x432c5c) {
            ctx->pc = 0x432C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432C5Cu;
            // 0x432c60: 0x286200b4  slti        $v0, $v1, 0xB4 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)180) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x432C6Cu;
            goto label_432c6c;
        }
    }
    ctx->pc = 0x432C64u;
    // 0x432c64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x432C64u;
    {
        const bool branch_taken_0x432c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432C64u;
        // 0x432c68: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432c64) {
            ctx->pc = 0x432C88u;
            goto label_432c88;
        }
    }
    ctx->pc = 0x432C6Cu;
label_432c6c:
    // 0x432c6c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x432C6Cu;
    {
        const bool branch_taken_0x432c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x432C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432C6Cu;
        // 0x432c70: 0x286300a7  slti        $v1, $v1, 0xA7 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)167) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x432c6c) {
            ctx->pc = 0x432C7Cu;
            goto label_432c7c;
        }
    }
    ctx->pc = 0x432C74u;
    // 0x432c74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x432C74u;
    {
        const bool branch_taken_0x432c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x432C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432C74u;
        // 0x432c78: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432c74) {
            ctx->pc = 0x432C88u;
            goto label_432c88;
        }
    }
    ctx->pc = 0x432C7Cu;
label_432c7c:
    // 0x432c7c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x432c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x432c80: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x432c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x432c84: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x432c84u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_432c88:
    // 0x432c88: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x432c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x432c8c: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x432c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x432c90: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x432c90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x432c94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x432c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x432c98: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x432c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x432c9c: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x432c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x432ca0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x432ca0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x432ca4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x432ca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x432ca8: 0x2463a358  addiu       $v1, $v1, -0x5CA8
    ctx->pc = 0x432ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943576));
    // 0x432cac: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x432cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x432cb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x432cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x432cb4: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x432cb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x432cb8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x432cb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x432cbc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x432cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x432cc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x432cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x432cc4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x432cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x432cc8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x432cc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x432ccc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x432cccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x432cd0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x432cd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x432cd4: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x432cd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x432cd8: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x432cd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x432cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x432CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432CDCu;
        // 0x432ce0: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432CE4u;
    // 0x432ce4: 0x0  nop
    ctx->pc = 0x432ce4u;
    // NOP
    // 0x432ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x432ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x432cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x432cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432cf0: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x432CF0u;
    SET_GPR_U32(ctx, 31, 0x432CF8u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x432CF0u, 0x432CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432CF8u;
label_432cf8:
    // 0x432cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x432cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x432CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432CFCu;
        // 0x432d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432D04u;
    // 0x432d04: 0x0  nop
    ctx->pc = 0x432d04u;
    // NOP
}
