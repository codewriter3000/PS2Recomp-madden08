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

// Function: sub_006752F8
// Address: 0x6752f8 - 0x675420
void sub_006752F8_0x6752f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006752F8_0x6752f8");
#endif

    switch (ctx->pc) {
        case 0x67530cu: goto label_67530c;
        case 0x675324u: goto label_675324;
        case 0x675348u: goto label_675348;
        case 0x67535cu: goto label_67535c;
        case 0x675394u: goto label_675394;
        case 0x6753b0u: goto label_6753b0;
        case 0x6753ccu: goto label_6753cc;
        case 0x6753e8u: goto label_6753e8;
        case 0x6753f0u: goto label_6753f0;
        case 0x675404u: goto label_675404;
        default: break;
    }

    ctx->pc = 0x6752f8u;

label_6752f8:
    // 0x6752f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6752f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6752fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6752fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x675300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675304: 0xc074fa6  jal         func_1D3E98
    ctx->pc = 0x675304u;
    SET_GPR_U32(ctx, 31, 0x67530Cu);
    ctx->pc = 0x1D3E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E98u, 0x675304u, 0x67530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67530Cu;
label_67530c:
    // 0x67530c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67530cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675310: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x675310u;
    {
        const bool branch_taken_0x675310 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675310u;
        // 0x675314: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675310) {
            ctx->pc = 0x675360u;
            goto label_675360;
        }
    }
    ctx->pc = 0x675318u;
    // 0x675318: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x675318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x67531c: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x67531Cu;
    SET_GPR_U32(ctx, 31, 0x675324u);
    ctx->pc = 0x675320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67531Cu;
    // 0x675320: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x67531Cu, 0x675324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675324u;
label_675324:
    // 0x675324: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675328: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x675328u;
    {
        const bool branch_taken_0x675328 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675328u;
        // 0x67532c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675328) {
            ctx->pc = 0x675360u;
            goto label_675360;
        }
    }
    ctx->pc = 0x675330u;
    // 0x675330: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675338: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x675338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x67533c: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x67533cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x675340: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675340u;
    SET_GPR_U32(ctx, 31, 0x675348u);
    ctx->pc = 0x675344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675340u;
    // 0x675344: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675340u, 0x675348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675348u;
label_675348:
    // 0x675348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67534c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67534Cu;
    {
        const bool branch_taken_0x67534c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67534Cu;
        // 0x675350: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67534c) {
            ctx->pc = 0x675360u;
            goto label_675360;
        }
    }
    ctx->pc = 0x675354u;
    // 0x675354: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x675354u;
    SET_GPR_U32(ctx, 31, 0x67535Cu);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x675354u, 0x67535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67535Cu;
label_67535c:
    // 0x67535c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67535cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_675360:
    // 0x675360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x675364: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x675364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x675368: 0x3e00008  jr          $ra
    ctx->pc = 0x675368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675368u;
        // 0x67536c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675370u;
    // 0x675370: 0x3e00008  jr          $ra
    ctx->pc = 0x675370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675370u;
        // 0x675374: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675378u;
    // 0x675378: 0x3e00008  jr          $ra
    ctx->pc = 0x675378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675378u;
        // 0x67537c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675380u;
    // 0x675380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x675384: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x675384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x675388: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x675388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67538c: 0xc065e1e  jal         func_197878
    ctx->pc = 0x67538Cu;
    SET_GPR_U32(ctx, 31, 0x675394u);
    ctx->pc = 0x675390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67538Cu;
    // 0x675390: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x67538Cu, 0x675394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675394u;
label_675394:
    // 0x675394: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x675394u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675398: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x675398u;
    {
        const bool branch_taken_0x675398 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675398u;
        // 0x67539c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675398) {
            ctx->pc = 0x6753E8u;
            goto label_6753e8;
        }
    }
    ctx->pc = 0x6753A0u;
    // 0x6753a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6753A0u;
    {
        const bool branch_taken_0x6753a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6753a0) {
            ctx->pc = 0x6753B4u;
            goto label_6753b4;
        }
    }
    ctx->pc = 0x6753A8u;
    // 0x6753a8: 0xc065890  jal         func_196240
    ctx->pc = 0x6753A8u;
    SET_GPR_U32(ctx, 31, 0x6753B0u);
    ctx->pc = 0x196240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196240u, 0x6753A8u, 0x6753B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6753B0u;
label_6753b0:
    // 0x6753b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6753b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6753b4:
    // 0x6753b4: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6753B4u;
    {
        const bool branch_taken_0x6753b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6753B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6753B4u;
        // 0x6753b8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6753b4) {
            ctx->pc = 0x6753E8u;
            goto label_6753e8;
        }
    }
    ctx->pc = 0x6753BCu;
    // 0x6753bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6753BCu;
    {
        const bool branch_taken_0x6753bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6753bc) {
            ctx->pc = 0x6753D0u;
            goto label_6753d0;
        }
    }
    ctx->pc = 0x6753C4u;
    // 0x6753c4: 0xc06593a  jal         func_1964E8
    ctx->pc = 0x6753C4u;
    SET_GPR_U32(ctx, 31, 0x6753CCu);
    ctx->pc = 0x1964E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1964E8u, 0x6753C4u, 0x6753CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6753CCu;
label_6753cc:
    // 0x6753cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6753ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6753d0:
    // 0x6753d0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6753D0u;
    {
        const bool branch_taken_0x6753d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6753D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6753D0u;
        // 0x6753d4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6753d0) {
            ctx->pc = 0x6753E8u;
            goto label_6753e8;
        }
    }
    ctx->pc = 0x6753D8u;
    // 0x6753d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6753D8u;
    {
        const bool branch_taken_0x6753d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6753d8) {
            ctx->pc = 0x6753E8u;
            goto label_6753e8;
        }
    }
    ctx->pc = 0x6753E0u;
    // 0x6753e0: 0xc0657cc  jal         func_195F30
    ctx->pc = 0x6753E0u;
    SET_GPR_U32(ctx, 31, 0x6753E8u);
    ctx->pc = 0x195F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195F30u, 0x6753E0u, 0x6753E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6753E8u;
label_6753e8:
    // 0x6753e8: 0xc19d4be  jal         func_6752F8
    ctx->pc = 0x6753E8u;
    SET_GPR_U32(ctx, 31, 0x6753F0u);
    ctx->pc = 0x6752F8u;
    goto label_6752f8;
    ctx->pc = 0x6753F0u;
label_6753f0:
    // 0x6753f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6753f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6753f4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6753F4u;
    {
        const bool branch_taken_0x6753f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6753F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6753F4u;
        // 0x6753f8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6753f4) {
            ctx->pc = 0x67540Cu;
            goto label_67540c;
        }
    }
    ctx->pc = 0x6753FCu;
    // 0x6753fc: 0xc19d508  jal         func_675420
    ctx->pc = 0x6753FCu;
    SET_GPR_U32(ctx, 31, 0x675404u);
    ctx->pc = 0x675420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675420u, 0x6753FCu, 0x675404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675404u;
label_675404:
    // 0x675404: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x675404u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675408: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x675408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_67540c:
    // 0x67540c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x67540cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675410: 0x3e00008  jr          $ra
    ctx->pc = 0x675410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675410u;
        // 0x675414: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675418u;
    // 0x675418: 0x3e00008  jr          $ra
    ctx->pc = 0x675418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675418u;
        // 0x67541c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675420u;
}
