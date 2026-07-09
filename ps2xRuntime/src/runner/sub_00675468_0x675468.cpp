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

// Function: sub_00675468
// Address: 0x675468 - 0x675528
void sub_00675468_0x675468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675468_0x675468");
#endif

    switch (ctx->pc) {
        case 0x675480u: goto label_675480;
        case 0x6754a4u: goto label_6754a4;
        case 0x6754b8u: goto label_6754b8;
        case 0x6754f0u: goto label_6754f0;
        case 0x675500u: goto label_675500;
        case 0x675510u: goto label_675510;
        default: break;
    }

    ctx->pc = 0x675468u;

label_675468:
    // 0x675468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67546c: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x67546cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x675470: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x675470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x675474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675478: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x675478u;
    SET_GPR_U32(ctx, 31, 0x675480u);
    ctx->pc = 0x67547Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675478u;
    // 0x67547c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x675478u, 0x675480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675480u;
label_675480:
    // 0x675480: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675484: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x675484u;
    {
        const bool branch_taken_0x675484 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675484u;
        // 0x675488: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675484) {
            ctx->pc = 0x6754BCu;
            goto label_6754bc;
        }
    }
    ctx->pc = 0x67548Cu;
    // 0x67548c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67548cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675490: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675494: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x675494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x675498: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x675498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x67549c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67549Cu;
    SET_GPR_U32(ctx, 31, 0x6754A4u);
    ctx->pc = 0x6754A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67549Cu;
    // 0x6754a0: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67549Cu, 0x6754A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6754A4u;
label_6754a4:
    // 0x6754a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6754a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6754a8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6754A8u;
    {
        const bool branch_taken_0x6754a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6754ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6754A8u;
        // 0x6754ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6754a8) {
            ctx->pc = 0x6754BCu;
            goto label_6754bc;
        }
    }
    ctx->pc = 0x6754B0u;
    // 0x6754b0: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x6754B0u;
    SET_GPR_U32(ctx, 31, 0x6754B8u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x6754B0u, 0x6754B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6754B8u;
label_6754b8:
    // 0x6754b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6754b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6754bc:
    // 0x6754bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6754bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6754c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6754c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6754c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6754C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6754C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6754C4u;
        // 0x6754c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6754C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6754CCu;
    // 0x6754cc: 0x0  nop
    ctx->pc = 0x6754ccu;
    // NOP
    // 0x6754d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6754D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6754D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6754D0u;
        // 0x6754d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6754D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6754D8u;
    // 0x6754d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6754D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6754DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6754D8u;
        // 0x6754dc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6754D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6754E0u;
    // 0x6754e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6754e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6754e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6754e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6754e8: 0xc0666fa  jal         func_199BE8
    ctx->pc = 0x6754E8u;
    SET_GPR_U32(ctx, 31, 0x6754F0u);
    ctx->pc = 0x6754ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6754E8u;
    // 0x6754ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199BE8u, 0x6754E8u, 0x6754F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6754F0u;
label_6754f0:
    // 0x6754f0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6754F0u;
    {
        const bool branch_taken_0x6754f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6754F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6754F0u;
        // 0x6754f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6754f0) {
            ctx->pc = 0x675514u;
            goto label_675514;
        }
    }
    ctx->pc = 0x6754F8u;
    // 0x6754f8: 0xc19d51a  jal         func_675468
    ctx->pc = 0x6754F8u;
    SET_GPR_U32(ctx, 31, 0x675500u);
    ctx->pc = 0x675468u;
    goto label_675468;
    ctx->pc = 0x675500u;
label_675500:
    // 0x675500: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675500u;
    {
        const bool branch_taken_0x675500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675500u;
        // 0x675504: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675500) {
            ctx->pc = 0x675514u;
            goto label_675514;
        }
    }
    ctx->pc = 0x675508u;
    // 0x675508: 0xc19d54a  jal         func_675528
    ctx->pc = 0x675508u;
    SET_GPR_U32(ctx, 31, 0x675510u);
    ctx->pc = 0x675528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675528u, 0x675508u, 0x675510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675510u;
label_675510:
    // 0x675510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675514:
    // 0x675514: 0x3e00008  jr          $ra
    ctx->pc = 0x675514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675514u;
        // 0x675518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67551Cu;
    // 0x67551c: 0x0  nop
    ctx->pc = 0x67551cu;
    // NOP
    // 0x675520: 0x3e00008  jr          $ra
    ctx->pc = 0x675520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675520u;
        // 0x675524: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675528u;
}
