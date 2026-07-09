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

// Function: sub_005C0548
// Address: 0x5c0548 - 0x5c0658
void sub_005C0548_0x5c0548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C0548_0x5c0548");
#endif

    switch (ctx->pc) {
        case 0x5c0560u: goto label_5c0560;
        case 0x5c0574u: goto label_5c0574;
        case 0x5c058cu: goto label_5c058c;
        case 0x5c059cu: goto label_5c059c;
        case 0x5c05ccu: goto label_5c05cc;
        case 0x5c05dcu: goto label_5c05dc;
        case 0x5c060cu: goto label_5c060c;
        case 0x5c061cu: goto label_5c061c;
        default: break;
    }

    ctx->pc = 0x5c0548u;

    // 0x5c0548: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c0548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c054c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c054cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c0550: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c0550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c0554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c0554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c0558: 0xc1990e8  jal         func_6643A0
    ctx->pc = 0x5C0558u;
    SET_GPR_U32(ctx, 31, 0x5C0560u);
    ctx->pc = 0x5C055Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0558u;
    // 0x5c055c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6643A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6643A0u, 0x5C0558u, 0x5C0560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0560u;
label_5c0560:
    // 0x5c0560: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c0560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0564: 0x1a000036  blez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5C0564u;
    {
        const bool branch_taken_0x5c0564 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x5C0568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0564u;
        // 0x5c0568: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0564) {
            ctx->pc = 0x5C0640u;
            goto label_5c0640;
        }
    }
    ctx->pc = 0x5C056Cu;
    // 0x5c056c: 0xc11dbb8  jal         func_476EE0
    ctx->pc = 0x5C056Cu;
    SET_GPR_U32(ctx, 31, 0x5C0574u);
    ctx->pc = 0x5C0570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C056Cu;
    // 0x5c0570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476EE0u, 0x5C056Cu, 0x5C0574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0574u;
label_5c0574:
    // 0x5c0574: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x5c0574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x5c0578: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x5c0578u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x5c057c: 0x1a000030  blez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5C057Cu;
    {
        const bool branch_taken_0x5c057c = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x5C0580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C057Cu;
        // 0x5c0580: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c057c) {
            ctx->pc = 0x5C0640u;
            goto label_5c0640;
        }
    }
    ctx->pc = 0x5C0584u;
    // 0x5c0584: 0xc11db18  jal         func_476C60
    ctx->pc = 0x5C0584u;
    SET_GPR_U32(ctx, 31, 0x5C058Cu);
    ctx->pc = 0x5C0588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0584u;
    // 0x5c0588: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x5C0584u, 0x5C058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C058Cu;
label_5c058c:
    // 0x5c058c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C058Cu;
    {
        const bool branch_taken_0x5c058c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c058c) {
            ctx->pc = 0x5C05BCu;
            goto label_5c05bc;
        }
    }
    ctx->pc = 0x5C0594u;
    // 0x5c0594: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5C0594u;
    SET_GPR_U32(ctx, 31, 0x5C059Cu);
    ctx->pc = 0x5C0598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0594u;
    // 0x5c0598: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5C0594u, 0x5C059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C059Cu;
label_5c059c:
    // 0x5c059c: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x5c059cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x5c05a0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5c05a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5c05a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c05a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c05a8: 0x0  nop
    ctx->pc = 0x5c05a8u;
    // NOP
    // 0x5c05ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c05acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c05b0: 0x0  nop
    ctx->pc = 0x5c05b0u;
    // NOP
    // 0x5c05b4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5C05B4u;
    {
        const bool branch_taken_0x5c05b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c05b4) {
            ctx->pc = 0x5C05B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C05B4u;
            // 0x5c05b8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C05BCu;
            goto label_5c05bc;
        }
    }
    ctx->pc = 0x5C05BCu;
label_5c05bc:
    // 0x5c05bc: 0x1a000020  blez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5C05BCu;
    {
        const bool branch_taken_0x5c05bc = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x5C05C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C05BCu;
        // 0x5c05c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c05bc) {
            ctx->pc = 0x5C0640u;
            goto label_5c0640;
        }
    }
    ctx->pc = 0x5C05C4u;
    // 0x5c05c4: 0xc11db18  jal         func_476C60
    ctx->pc = 0x5C05C4u;
    SET_GPR_U32(ctx, 31, 0x5C05CCu);
    ctx->pc = 0x5C05C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C05C4u;
    // 0x5c05c8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x5C05C4u, 0x5C05CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C05CCu;
label_5c05cc:
    // 0x5c05cc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C05CCu;
    {
        const bool branch_taken_0x5c05cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c05cc) {
            ctx->pc = 0x5C05FCu;
            goto label_5c05fc;
        }
    }
    ctx->pc = 0x5C05D4u;
    // 0x5c05d4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5C05D4u;
    SET_GPR_U32(ctx, 31, 0x5C05DCu);
    ctx->pc = 0x5C05D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C05D4u;
    // 0x5c05d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5C05D4u, 0x5C05DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C05DCu;
label_5c05dc:
    // 0x5c05dc: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x5c05dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x5c05e0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5c05e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5c05e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c05e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c05e8: 0x0  nop
    ctx->pc = 0x5c05e8u;
    // NOP
    // 0x5c05ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c05ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c05f0: 0x0  nop
    ctx->pc = 0x5c05f0u;
    // NOP
    // 0x5c05f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5C05F4u;
    {
        const bool branch_taken_0x5c05f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c05f4) {
            ctx->pc = 0x5C05F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C05F4u;
            // 0x5c05f8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C05FCu;
            goto label_5c05fc;
        }
    }
    ctx->pc = 0x5C05FCu;
label_5c05fc:
    // 0x5c05fc: 0x1a000010  blez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5C05FCu;
    {
        const bool branch_taken_0x5c05fc = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x5C0600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C05FCu;
        // 0x5c0600: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c05fc) {
            ctx->pc = 0x5C0640u;
            goto label_5c0640;
        }
    }
    ctx->pc = 0x5C0604u;
    // 0x5c0604: 0xc11db18  jal         func_476C60
    ctx->pc = 0x5C0604u;
    SET_GPR_U32(ctx, 31, 0x5C060Cu);
    ctx->pc = 0x5C0608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0604u;
    // 0x5c0608: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x5C0604u, 0x5C060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C060Cu;
label_5c060c:
    // 0x5c060c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5C060Cu;
    {
        const bool branch_taken_0x5c060c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C060Cu;
        // 0x5c0610: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c060c) {
            ctx->pc = 0x5C0640u;
            goto label_5c0640;
        }
    }
    ctx->pc = 0x5C0614u;
    // 0x5c0614: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5C0614u;
    SET_GPR_U32(ctx, 31, 0x5C061Cu);
    ctx->pc = 0x5C0618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0614u;
    // 0x5c0618: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5C0614u, 0x5C061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C061Cu;
label_5c061c:
    // 0x5c061c: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x5c061cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x5c0620: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5c0620u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5c0624: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c0624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c0628: 0x0  nop
    ctx->pc = 0x5c0628u;
    // NOP
    // 0x5c062c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c062cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c0630: 0x0  nop
    ctx->pc = 0x5c0630u;
    // NOP
    // 0x5c0634: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5C0634u;
    {
        const bool branch_taken_0x5c0634 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5c0634) {
            ctx->pc = 0x5C0638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C0634u;
            // 0x5c0638: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C063Cu;
            goto label_5c063c;
        }
    }
    ctx->pc = 0x5C063Cu;
label_5c063c:
    // 0x5c063c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5c063cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5c0640:
    // 0x5c0640: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c0640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c0644: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c0644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c0648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c0648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c064c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C064Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C064Cu;
        // 0x5c0650: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C064Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0654u;
    // 0x5c0654: 0x0  nop
    ctx->pc = 0x5c0654u;
    // NOP
}
