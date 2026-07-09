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

// Function: sub_006FB390
// Address: 0x6fb390 - 0x6fb6e8
void sub_006FB390_0x6fb390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FB390_0x6fb390");
#endif

    switch (ctx->pc) {
        case 0x6fb3a8u: goto label_6fb3a8;
        case 0x6fb3b8u: goto label_6fb3b8;
        case 0x6fb430u: goto label_6fb430;
        case 0x6fb444u: goto label_6fb444;
        case 0x6fb450u: goto label_6fb450;
        case 0x6fb54cu: goto label_6fb54c;
        case 0x6fb570u: goto label_6fb570;
        case 0x6fb590u: goto label_6fb590;
        case 0x6fb670u: goto label_6fb670;
        case 0x6fb6b8u: goto label_6fb6b8;
        case 0x6fb6c8u: goto label_6fb6c8;
        default: break;
    }

    ctx->pc = 0x6fb390u;

    // 0x6fb390: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fb390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fb394: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6fb394u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb398: 0x24468198  addiu       $a2, $v0, -0x7E68
    ctx->pc = 0x6fb398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934936));
    // 0x6fb39c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x6fb39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fb3a0: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x6fb3a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fb3a4: 0x0  nop
    ctx->pc = 0x6fb3a4u;
    // NOP
label_6fb3a8:
    // 0x6fb3a8: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6fb3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6fb3ac: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x6fb3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6fb3b0: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x6fb3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x6fb3b4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6fb3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_6fb3b8:
    // 0x6fb3b8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6fb3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6fb3bc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fb3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6fb3c0: 0x0  nop
    ctx->pc = 0x6fb3c0u;
    // NOP
    // 0x6fb3c4: 0x0  nop
    ctx->pc = 0x6fb3c4u;
    // NOP
    // 0x6fb3c8: 0x0  nop
    ctx->pc = 0x6fb3c8u;
    // NOP
    // 0x6fb3cc: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FB3CCu;
    {
        const bool branch_taken_0x6fb3cc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FB3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB3CCu;
        // 0x6fb3d0: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb3cc) {
            ctx->pc = 0x6FB3B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fb3b8;
        }
    }
    ctx->pc = 0x6FB3D4u;
    // 0x6fb3d4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6fb3d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb3d8: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6fb3d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fb3dc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6FB3DCu;
    {
        const bool branch_taken_0x6fb3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FB3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB3DCu;
        // 0x6fb3e0: 0x652018  mult        $a0, $v1, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb3dc) {
            ctx->pc = 0x6FB3A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fb3a8;
        }
    }
    ctx->pc = 0x6FB3E4u;
    // 0x6fb3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB3ECu;
    // 0x6fb3ec: 0x0  nop
    ctx->pc = 0x6fb3ecu;
    // NOP
    // 0x6fb3f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb3f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb3f4: 0xac202a38  sw          $zero, 0x2A38($at)
    ctx->pc = 0x6fb3f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A38u, _value); } while (0);
    // 0x6fb3f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb3f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb3fc: 0xac202a3c  sw          $zero, 0x2A3C($at)
    ctx->pc = 0x6fb3fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A3Cu, _value); } while (0);
    // 0x6fb400: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb404: 0xac202a40  sw          $zero, 0x2A40($at)
    ctx->pc = 0x6fb404u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A40u, _value); } while (0);
    // 0x6fb408: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb40c: 0xac202a44  sw          $zero, 0x2A44($at)
    ctx->pc = 0x6fb40cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A44u, _value); } while (0);
    // 0x6fb410: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB418u;
    // 0x6fb418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fb418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fb41c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fb41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fb420: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fb420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fb424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb428: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FB428u;
    SET_GPR_U32(ctx, 31, 0x6FB430u);
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FB428u, 0x6FB430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB430u;
label_6fb430:
    // 0x6fb430: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6FB430u;
    {
        const bool branch_taken_0x6fb430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB430u;
        // 0x6fb434: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb430) {
            ctx->pc = 0x6FB4FCu;
            goto label_6fb4fc;
        }
    }
    ctx->pc = 0x6FB438u;
    // 0x6fb438: 0x9604dda0  lhu         $a0, -0x2260($s0)
    ctx->pc = 0x6fb438u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294958496)));
    // 0x6fb43c: 0xc1bedf4  jal         func_6FB7D0
    ctx->pc = 0x6FB43Cu;
    SET_GPR_U32(ctx, 31, 0x6FB444u);
    ctx->pc = 0x6FB440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB43Cu;
    // 0x6fb440: 0x2610dda0  addiu       $s0, $s0, -0x2260 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FB7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB7D0u, 0x6FB43Cu, 0x6FB444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB444u;
label_6fb444:
    // 0x6fb444: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x6fb444u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6fb448: 0xc1bedf4  jal         func_6FB7D0
    ctx->pc = 0x6FB448u;
    SET_GPR_U32(ctx, 31, 0x6FB450u);
    ctx->pc = 0x6FB44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB448u;
    // 0x6fb44c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FB7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB7D0u, 0x6FB448u, 0x6FB450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB450u;
label_6fb450:
    // 0x6fb450: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fb450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fb454: 0x8c842a38  lw          $a0, 0x2A38($a0)
    ctx->pc = 0x6fb454u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A38u));
    // 0x6fb458: 0x16240005  bne         $s1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FB458u;
    {
        const bool branch_taken_0x6fb458 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x6FB45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB458u;
        // 0x6fb45c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb458) {
            ctx->pc = 0x6FB470u;
            goto label_6fb470;
        }
    }
    ctx->pc = 0x6FB460u;
    // 0x6fb460: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6fb460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6fb464: 0x8c422a3c  lw          $v0, 0x2A3C($v0)
    ctx->pc = 0x6fb464u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912A3Cu));
    // 0x6fb468: 0x10a20025  beq         $a1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6FB468u;
    {
        const bool branch_taken_0x6fb468 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FB46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB468u;
        // 0x6fb46c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb468) {
            ctx->pc = 0x6FB500u;
            goto label_6fb500;
        }
    }
    ctx->pc = 0x6FB470u;
label_6fb470:
    // 0x6fb470: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x6fb470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x6fb474: 0x2862004c  slti        $v0, $v1, 0x4C
    ctx->pc = 0x6fb474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x6fb478: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6FB478u;
    {
        const bool branch_taken_0x6fb478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB478u;
        // 0x6fb47c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb478) {
            ctx->pc = 0x6FB500u;
            goto label_6fb500;
        }
    }
    ctx->pc = 0x6FB480u;
    // 0x6fb480: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6fb480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6fb484: 0x8c422a3c  lw          $v0, 0x2A3C($v0)
    ctx->pc = 0x6fb484u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912A3Cu));
    // 0x6fb488: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6fb488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6fb48c: 0x2442004b  addiu       $v0, $v0, 0x4B
    ctx->pc = 0x6fb48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 75));
    // 0x6fb490: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6fb490u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6fb494: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6FB494u;
    {
        const bool branch_taken_0x6fb494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB494u;
        // 0x6fb498: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb494) {
            ctx->pc = 0x6FB4FCu;
            goto label_6fb4fc;
        }
    }
    ctx->pc = 0x6FB49Cu;
    // 0x6fb49c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6fb49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6fb4a0: 0xa31018  mult        $v0, $a1, $v1
    ctx->pc = 0x6fb4a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fb4a4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FB4A4u;
    {
        const bool branch_taken_0x6fb4a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fb4a4) {
            ctx->pc = 0x6FB4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FB4A4u;
            // 0x6fb4a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FB4ACu;
            goto label_6fb4ac;
        }
    }
    ctx->pc = 0x6FB4ACu;
label_6fb4ac:
    // 0x6fb4ac: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6fb4acu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fb4b0: 0x1012  mflo        $v0
    ctx->pc = 0x6fb4b0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fb4b4: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x6fb4b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x6fb4b8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x6FB4B8u;
    {
        const bool branch_taken_0x6fb4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fb4b8) {
            ctx->pc = 0x6FB4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FB4B8u;
            // 0x6fb4bc: 0xaf9152d0  sw          $s1, 0x52D0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21200), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FB4ECu;
            goto label_6fb4ec;
        }
    }
    ctx->pc = 0x6FB4C0u;
    // 0x6fb4c0: 0x2231018  mult        $v0, $s1, $v1
    ctx->pc = 0x6fb4c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fb4c4: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6fb4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6fb4c8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FB4C8u;
    {
        const bool branch_taken_0x6fb4c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fb4c8) {
            ctx->pc = 0x6FB4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FB4C8u;
            // 0x6fb4cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FB4D0u;
            goto label_6fb4d0;
        }
    }
    ctx->pc = 0x6FB4D0u;
label_6fb4d0:
    // 0x6fb4d0: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6fb4d0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fb4d4: 0x1012  mflo        $v0
    ctx->pc = 0x6fb4d4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fb4d8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x6fb4d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6fb4dc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FB4DCu;
    {
        const bool branch_taken_0x6fb4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB4DCu;
        // 0x6fb4e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb4dc) {
            ctx->pc = 0x6FB500u;
            goto label_6fb500;
        }
    }
    ctx->pc = 0x6FB4E4u;
    // 0x6fb4e4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb4e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb4e8: 0xac312a40  sw          $s1, 0x2A40($at)
    ctx->pc = 0x6fb4e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x912A40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A40u, _value); } while (0);
label_6fb4ec:
    // 0x6fb4ec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb4ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb4f0: 0xac252a44  sw          $a1, 0x2A44($at)
    ctx->pc = 0x6fb4f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x912A44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A44u, _value); } while (0);
    // 0x6fb4f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FB4F4u;
    {
        const bool branch_taken_0x6fb4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB4F4u;
        // 0x6fb4f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb4f4) {
            ctx->pc = 0x6FB500u;
            goto label_6fb500;
        }
    }
    ctx->pc = 0x6FB4FCu;
label_6fb4fc:
    // 0x6fb4fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fb4fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fb500:
    // 0x6fb500: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fb500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fb504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fb504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fb508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb50c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB50Cu;
        // 0x6fb510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB514u;
    // 0x6fb514: 0x0  nop
    ctx->pc = 0x6fb514u;
    // NOP
    // 0x6fb518: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6fb518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6fb51c: 0x8c632a40  lw          $v1, 0x2A40($v1)
    ctx->pc = 0x6fb51cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912A40u));
    // 0x6fb520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb524: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6fb524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6fb528: 0x8c422a44  lw          $v0, 0x2A44($v0)
    ctx->pc = 0x6fb528u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912A44u));
    // 0x6fb52c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fb52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fb530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb534: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb538: 0xac232a38  sw          $v1, 0x2A38($at)
    ctx->pc = 0x6fb538u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912A38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A38u, _value); } while (0);
    // 0x6fb53c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb53cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb540: 0xac222a3c  sw          $v0, 0x2A3C($at)
    ctx->pc = 0x6fb540u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912A3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A3Cu, _value); } while (0);
    // 0x6fb544: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FB544u;
    SET_GPR_U32(ctx, 31, 0x6FB54Cu);
    ctx->pc = 0x6FB548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB544u;
    // 0x6fb548: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FB544u, 0x6FB54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB54Cu;
label_6fb54c:
    // 0x6fb54c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb550: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fb550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fb554: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB554u;
        // 0x6fb558: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB55Cu;
    // 0x6fb55c: 0x0  nop
    ctx->pc = 0x6fb55cu;
    // NOP
    // 0x6fb560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb568: 0xc1bedd2  jal         func_6FB748
    ctx->pc = 0x6FB568u;
    SET_GPR_U32(ctx, 31, 0x6FB570u);
    ctx->pc = 0x6FB748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB748u, 0x6FB568u, 0x6FB570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB570u;
label_6fb570:
    // 0x6fb570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb574: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB574u;
        // 0x6fb578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB57Cu;
    // 0x6fb57c: 0x0  nop
    ctx->pc = 0x6fb57cu;
    // NOP
    // 0x6fb580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb588: 0xc1bedba  jal         func_6FB6E8
    ctx->pc = 0x6FB588u;
    SET_GPR_U32(ctx, 31, 0x6FB590u);
    ctx->pc = 0x6FB6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB6E8u, 0x6FB588u, 0x6FB590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB590u;
label_6fb590:
    // 0x6fb590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb594: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB594u;
        // 0x6fb598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB59Cu;
    // 0x6fb59c: 0x0  nop
    ctx->pc = 0x6fb59cu;
    // NOP
    // 0x6fb5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB5A0u;
        // 0x6fb5a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB5A8u;
    // 0x6fb5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB5A8u;
        // 0x6fb5ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB5B0u;
    // 0x6fb5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB5B8u;
    // 0x6fb5b8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fb5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fb5bc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fb5bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fb5c0: 0x2445dda0  addiu       $a1, $v0, -0x2260
    ctx->pc = 0x6fb5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958496));
    // 0x6fb5c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fb5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fb5c8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FB5C8u;
    {
        const bool branch_taken_0x6fb5c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FB5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB5C8u;
        // 0x6fb5cc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb5c8) {
            ctx->pc = 0x6FB5ECu;
            goto label_6fb5ec;
        }
    }
    ctx->pc = 0x6FB5D0u;
    // 0x6fb5d0: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6fb5d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fb5d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FB5D4u;
    {
        const bool branch_taken_0x6fb5d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB5D4u;
        // 0x6fb5d8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb5d4) {
            ctx->pc = 0x6FB5F4u;
            goto label_6fb5f4;
        }
    }
    ctx->pc = 0x6FB5DCu;
    // 0x6fb5dc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FB5DCu;
    {
        const bool branch_taken_0x6fb5dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fb5dc) {
            ctx->pc = 0x6FB5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FB5DCu;
            // 0x6fb5e0: 0x90a30004  lbu         $v1, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FB5F0u;
            goto label_6fb5f0;
        }
    }
    ctx->pc = 0x6FB5E4u;
    // 0x6fb5e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6FB5E4u;
    {
        const bool branch_taken_0x6fb5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fb5e4) {
            ctx->pc = 0x6FB5F4u;
            goto label_6fb5f4;
        }
    }
    ctx->pc = 0x6FB5ECu;
label_6fb5ec:
    // 0x6fb5ec: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x6fb5ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
label_6fb5f0:
    // 0x6fb5f0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6fb5f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6fb5f4:
    // 0x6fb5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB5FCu;
    // 0x6fb5fc: 0x0  nop
    ctx->pc = 0x6fb5fcu;
    // NOP
    // 0x6fb600: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fb600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fb604: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fb604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fb608: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fb608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fb60c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fb60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fb610: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fb610u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fb614: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fb614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fb618: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fb618u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fb61c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fb61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fb620: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fb620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb624: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fb624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fb628: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fb628u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb62c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fb62cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fb630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fb630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb634: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fb634u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fb638: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fb638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fb63c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fb63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fb640: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fb640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fb644: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fb644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fb648: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fb648u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fb64c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fb64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fb650: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fb650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fb654: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fb654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fb658: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fb658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fb65c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fb65cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fb660: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fb660u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fb664: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fb664u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fb668: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FB668u;
    SET_GPR_U32(ctx, 31, 0x6FB670u);
    ctx->pc = 0x6FB66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB668u;
    // 0x6fb66c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FB668u, 0x6FB670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB670u;
label_6fb670:
    // 0x6fb670: 0x6000011  bltz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FB670u;
    {
        const bool branch_taken_0x6fb670 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB670u;
        // 0x6fb674: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb670) {
            ctx->pc = 0x6FB6B8u;
            goto label_6fb6b8;
        }
    }
    ctx->pc = 0x6FB678u;
    // 0x6fb678: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FB678u;
    {
        const bool branch_taken_0x6fb678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB678u;
        // 0x6fb67c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb678) {
            ctx->pc = 0x6FB6BCu;
            goto label_6fb6bc;
        }
    }
    ctx->pc = 0x6FB680u;
    // 0x6fb680: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6fb680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6fb684: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FB684u;
    {
        const bool branch_taken_0x6fb684 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FB688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB684u;
        // 0x6fb688: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb684) {
            ctx->pc = 0x6FB6C0u;
            goto label_6fb6c0;
        }
    }
    ctx->pc = 0x6FB68Cu;
    // 0x6fb68c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6fb68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6fb690: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fb690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fb694: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6fb694u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fb698: 0x246381d0  addiu       $v1, $v1, -0x7E30
    ctx->pc = 0x6fb698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934992));
    // 0x6fb69c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fb69cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fb6a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fb6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb6a4: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fb6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fb6a8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fb6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fb6ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fb6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fb6b0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FB6B0u;
    SET_GPR_U32(ctx, 31, 0x6FB6B8u);
    ctx->pc = 0x6FB6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB6B0u;
    // 0x6fb6b4: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FB6B0u, 0x6FB6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB6B8u;
label_6fb6b8:
    // 0x6fb6b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fb6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fb6bc:
    // 0x6fb6bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fb6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fb6c0:
    // 0x6fb6c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FB6C0u;
    SET_GPR_U32(ctx, 31, 0x6FB6C8u);
    ctx->pc = 0x6FB6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB6C0u;
    // 0x6fb6c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FB6C0u, 0x6FB6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB6C8u;
label_6fb6c8:
    // 0x6fb6c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fb6c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fb6cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fb6ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fb6d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fb6d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fb6d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fb6d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fb6d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fb6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fb6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB6DCu;
        // 0x6fb6e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB6E4u;
    // 0x6fb6e4: 0x0  nop
    ctx->pc = 0x6fb6e4u;
    // NOP
}
