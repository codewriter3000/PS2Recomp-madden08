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

// Function: sub_006FC8B8
// Address: 0x6fc8b8 - 0x6fcb28
void sub_006FC8B8_0x6fc8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FC8B8_0x6fc8b8");
#endif

    switch (ctx->pc) {
        case 0x6fc8d0u: goto label_6fc8d0;
        case 0x6fc8e0u: goto label_6fc8e0;
        case 0x6fc92cu: goto label_6fc92c;
        case 0x6fc95cu: goto label_6fc95c;
        case 0x6fc964u: goto label_6fc964;
        case 0x6fc9c8u: goto label_6fc9c8;
        case 0x6fca90u: goto label_6fca90;
        case 0x6fcad4u: goto label_6fcad4;
        case 0x6fcb00u: goto label_6fcb00;
        case 0x6fcb10u: goto label_6fcb10;
        default: break;
    }

    ctx->pc = 0x6fc8b8u;

    // 0x6fc8b8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fc8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fc8bc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6fc8bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc8c0: 0x24468288  addiu       $a2, $v0, -0x7D78
    ctx->pc = 0x6fc8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935176));
    // 0x6fc8c4: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x6fc8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fc8c8: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x6fc8c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fc8cc: 0x0  nop
    ctx->pc = 0x6fc8ccu;
    // NOP
label_6fc8d0:
    // 0x6fc8d0: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6fc8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6fc8d4: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x6fc8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6fc8d8: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x6fc8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x6fc8dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6fc8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_6fc8e0:
    // 0x6fc8e0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6fc8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6fc8e4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fc8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6fc8e8: 0x0  nop
    ctx->pc = 0x6fc8e8u;
    // NOP
    // 0x6fc8ec: 0x0  nop
    ctx->pc = 0x6fc8ecu;
    // NOP
    // 0x6fc8f0: 0x0  nop
    ctx->pc = 0x6fc8f0u;
    // NOP
    // 0x6fc8f4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FC8F4u;
    {
        const bool branch_taken_0x6fc8f4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FC8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC8F4u;
        // 0x6fc8f8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc8f4) {
            ctx->pc = 0x6FC8E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fc8e0;
        }
    }
    ctx->pc = 0x6FC8FCu;
    // 0x6fc8fc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6fc8fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc900: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6fc900u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fc904: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6FC904u;
    {
        const bool branch_taken_0x6fc904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FC908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC904u;
        // 0x6fc908: 0x652018  mult        $a0, $v1, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc904) {
            ctx->pc = 0x6FC8D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fc8d0;
        }
    }
    ctx->pc = 0x6FC90Cu;
    // 0x6fc90c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC914u;
    // 0x6fc914: 0x0  nop
    ctx->pc = 0x6fc914u;
    // NOP
    // 0x6fc918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fc918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fc91c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fc91cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fc920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc924: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FC924u;
    SET_GPR_U32(ctx, 31, 0x6FC92Cu);
    ctx->pc = 0x6FC928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC924u;
    // 0x6fc928: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FC924u, 0x6FC92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC92Cu;
label_6fc92c:
    // 0x6fc92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fc930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fc934: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC934u;
        // 0x6fc938: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC93Cu;
    // 0x6fc93c: 0x0  nop
    ctx->pc = 0x6fc93cu;
    // NOP
    // 0x6fc940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fc940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fc944: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fc944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fc948: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fc948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fc94c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6fc94cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc954: 0xc1bf2ca  jal         func_6FCB28
    ctx->pc = 0x6FC954u;
    SET_GPR_U32(ctx, 31, 0x6FC95Cu);
    ctx->pc = 0x6FC958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC954u;
    // 0x6fc958: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FCB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FCB28u, 0x6FC954u, 0x6FC95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC95Cu;
label_6fc95c:
    // 0x6fc95c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FC95Cu;
    SET_GPR_U32(ctx, 31, 0x6FC964u);
    ctx->pc = 0x6FC960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC95Cu;
    // 0x6fc960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FC95Cu, 0x6FC964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC964u;
label_6fc964:
    // 0x6fc964: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6FC964u;
    {
        const bool branch_taken_0x6fc964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC964u;
        // 0x6fc968: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc964) {
            ctx->pc = 0x6FC99Cu;
            goto label_6fc99c;
        }
    }
    ctx->pc = 0x6FC96Cu;
    // 0x6fc96c: 0x8c6282c0  lw          $v0, -0x7D40($v1)
    ctx->pc = 0x6fc96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935232)));
    // 0x6fc970: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FC970u;
    {
        const bool branch_taken_0x6fc970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC970u;
        // 0x6fc974: 0x246482c0  addiu       $a0, $v1, -0x7D40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc970) {
            ctx->pc = 0x6FC988u;
            goto label_6fc988;
        }
    }
    ctx->pc = 0x6FC978u;
    // 0x6fc978: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x6fc978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6fc97c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x6fc97cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fc980: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FC980u;
    {
        const bool branch_taken_0x6fc980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fc980) {
            ctx->pc = 0x6FC984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC980u;
            // 0x6fc984: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC99Cu;
            goto label_6fc99c;
        }
    }
    ctx->pc = 0x6FC988u;
label_6fc988:
    // 0x6fc988: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x6fc988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6fc98c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x6fc98cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x6fc990: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FC990u;
    {
        const bool branch_taken_0x6fc990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FC994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC990u;
        // 0x6fc994: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc990) {
            ctx->pc = 0x6FC9A0u;
            goto label_6fc9a0;
        }
    }
    ctx->pc = 0x6FC998u;
    // 0x6fc998: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6fc998u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fc99c:
    // 0x6fc99c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6fc99cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6fc9a0:
    // 0x6fc9a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fc9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc9a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fc9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fc9a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC9ACu;
        // 0x6fc9b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC9B4u;
    // 0x6fc9b4: 0x0  nop
    ctx->pc = 0x6fc9b4u;
    // NOP
    // 0x6fc9b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fc9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fc9bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc9c0: 0xc1bf2ca  jal         func_6FCB28
    ctx->pc = 0x6FC9C0u;
    SET_GPR_U32(ctx, 31, 0x6FC9C8u);
    ctx->pc = 0x6FCB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FCB28u, 0x6FC9C0u, 0x6FC9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC9C8u;
label_6fc9c8:
    // 0x6fc9c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC9CCu;
        // 0x6fc9d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC9D4u;
    // 0x6fc9d4: 0x0  nop
    ctx->pc = 0x6fc9d4u;
    // NOP
    // 0x6fc9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC9E0u;
    // 0x6fc9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC9E0u;
        // 0x6fc9e4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC9E8u;
    // 0x6fc9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC9E8u;
        // 0x6fc9ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC9F0u;
    // 0x6fc9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC9F8u;
    // 0x6fc9f8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fc9f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fc9fc: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FC9FCu;
    {
        const bool branch_taken_0x6fc9fc = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FCA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC9FCu;
        // 0x6fca00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc9fc) {
            ctx->pc = 0x6FCA20u;
            goto label_6fca20;
        }
    }
    ctx->pc = 0x6FCA04u;
    // 0x6fca04: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fca04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fca08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FCA08u;
    {
        const bool branch_taken_0x6fca08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCA08u;
        // 0x6fca0c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fca08) {
            ctx->pc = 0x6FCA20u;
            goto label_6fca20;
        }
    }
    ctx->pc = 0x6FCA10u;
    // 0x6fca10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fca10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fca14: 0x244282c0  addiu       $v0, $v0, -0x7D40
    ctx->pc = 0x6fca14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935232));
    // 0x6fca18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fca18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fca1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fca1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fca20:
    // 0x6fca20: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCA20u;
        // 0x6fca24: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCA28u;
    // 0x6fca28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fca28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6fca2c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fca30: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6fca30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6fca34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fca34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fca38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6fca38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6fca3c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fca3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fca40: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6fca40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6fca44: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6fca44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fca48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fca48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fca4c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6fca4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fca50: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fca50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fca54: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fca54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fca58: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fca58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fca5c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fca5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fca60: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fca60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fca64: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fca64u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fca68: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fca68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fca6c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fca6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fca70: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fca70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fca74: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fca74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fca78: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fca78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fca7c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fca7cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fca80: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fca80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fca84: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fca84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fca88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FCA88u;
    SET_GPR_U32(ctx, 31, 0x6FCA90u);
    ctx->pc = 0x6FCA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCA88u;
    // 0x6fca8c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FCA88u, 0x6FCA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCA90u;
label_6fca90:
    // 0x6fca90: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x6fca90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6fca94: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6FCA94u;
    {
        const bool branch_taken_0x6fca94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCA94u;
        // 0x6fca98: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fca94) {
            ctx->pc = 0x6FCB00u;
            goto label_6fcb00;
        }
    }
    ctx->pc = 0x6FCA9Cu;
    // 0x6fca9c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fcaa0: 0x24423160  addiu       $v0, $v0, 0x3160
    ctx->pc = 0x6fcaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12640));
    // 0x6fcaa4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6fcaa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcaa8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fcaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fcaac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fcaacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fcab0: 0x800008  jr          $a0
    ctx->pc = 0x6FCAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FCAB8u: goto label_6fcab8;
            case 0x6FCADCu: goto label_6fcadc;
            case 0x6FCB00u: goto label_6fcb00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCAB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FCAB8u;
label_6fcab8:
    // 0x6fcab8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fcab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fcabc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fcabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcac0: 0x244282c0  addiu       $v0, $v0, -0x7D40
    ctx->pc = 0x6fcac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935232));
    // 0x6fcac4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6fcac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fcac8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fcac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fcacc: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FCACCu;
    SET_GPR_U32(ctx, 31, 0x6FCAD4u);
    ctx->pc = 0x6FCAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCACCu;
    // 0x6fcad0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FCACCu, 0x6FCAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCAD4u;
label_6fcad4:
    // 0x6fcad4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6FCAD4u;
    {
        const bool branch_taken_0x6fcad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCAD4u;
        // 0x6fcad8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcad4) {
            ctx->pc = 0x6FCB04u;
            goto label_6fcb04;
        }
    }
    ctx->pc = 0x6FCADCu;
label_6fcadc:
    // 0x6fcadc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fcadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fcae0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fcae0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fcae4: 0x244282c0  addiu       $v0, $v0, -0x7D40
    ctx->pc = 0x6fcae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935232));
    // 0x6fcae8: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fcae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fcaec: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fcaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fcaf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fcaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcaf4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6fcaf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6fcaf8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FCAF8u;
    SET_GPR_U32(ctx, 31, 0x6FCB00u);
    ctx->pc = 0x6FCAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCAF8u;
    // 0x6fcafc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FCAF8u, 0x6FCB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCB00u;
label_6fcb00:
    // 0x6fcb00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fcb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fcb04:
    // 0x6fcb04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fcb04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcb08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FCB08u;
    SET_GPR_U32(ctx, 31, 0x6FCB10u);
    ctx->pc = 0x6FCB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCB08u;
    // 0x6fcb0c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FCB08u, 0x6FCB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCB10u;
label_6fcb10:
    // 0x6fcb10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fcb10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fcb14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fcb14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fcb18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fcb18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fcb1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fcb1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fcb20: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCB20u;
        // 0x6fcb24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCB28u;
}
