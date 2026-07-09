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

// Function: FUN_00439470
// Address: 0x439470 - 0x439550
void FUN_00439470_0x439470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00439470_0x439470");
#endif

    switch (ctx->pc) {
        case 0x439490u: goto label_439490;
        case 0x4394bcu: goto label_4394bc;
        case 0x4394f0u: goto label_4394f0;
        case 0x439508u: goto label_439508;
        case 0x43951cu: goto label_43951c;
        case 0x43952cu: goto label_43952c;
        case 0x43953cu: goto label_43953c;
        default: break;
    }

    ctx->pc = 0x439470u;

    // 0x439470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x439470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x439474: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x439474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439478: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x439478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43947c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43947cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439480: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x439480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x439484: 0x24a5bac8  addiu       $a1, $a1, -0x4538
    ctx->pc = 0x439484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949576));
    // 0x439488: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439488u;
    SET_GPR_U32(ctx, 31, 0x439490u);
    ctx->pc = 0x43948Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439488u;
    // 0x43948c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439488u, 0x439490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439490u;
label_439490:
    // 0x439490: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x439490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439494: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x439494u;
    {
        const bool branch_taken_0x439494 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x439498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439494u;
        // 0x439498: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439494) {
            ctx->pc = 0x439510u;
            goto label_439510;
        }
    }
    ctx->pc = 0x43949Cu;
    // 0x43949c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x43949cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4394a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4394a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4394a4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4394A4u;
    {
        const bool branch_taken_0x4394a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4394A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4394A4u;
        // 0x4394a8: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4394a4) {
            ctx->pc = 0x4394C0u;
            goto label_4394c0;
        }
    }
    ctx->pc = 0x4394ACu;
    // 0x4394ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4394acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4394b0: 0x24a5ba38  addiu       $a1, $a1, -0x45C8
    ctx->pc = 0x4394b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949432));
    // 0x4394b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4394B4u;
    SET_GPR_U32(ctx, 31, 0x4394BCu);
    ctx->pc = 0x4394B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4394B4u;
    // 0x4394b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4394B4u, 0x4394BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4394BCu;
label_4394bc:
    // 0x4394bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4394bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4394c0:
    // 0x4394c0: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4394C0u;
    {
        const bool branch_taken_0x4394c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4394C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4394C0u;
        // 0x4394c4: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4394c0) {
            ctx->pc = 0x439510u;
            goto label_439510;
        }
    }
    ctx->pc = 0x4394C8u;
    // 0x4394c8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4394c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4394cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4394ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4394d0: 0x24a5ba58  addiu       $a1, $a1, -0x45A8
    ctx->pc = 0x4394d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949464));
    // 0x4394d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4394d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4394d8: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x4394d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4394dc: 0x24087fff  addiu       $t0, $zero, 0x7FFF
    ctx->pc = 0x4394dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x4394e0: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x4394e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4394e4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x4394e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4394e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4394E8u;
    SET_GPR_U32(ctx, 31, 0x4394F0u);
    ctx->pc = 0x4394ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4394E8u;
    // 0x4394ec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4394E8u, 0x4394F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4394F0u;
label_4394f0:
    // 0x4394f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4394f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4394f4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4394F4u;
    {
        const bool branch_taken_0x4394f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4394F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4394F4u;
        // 0x4394f8: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4394f4) {
            ctx->pc = 0x439510u;
            goto label_439510;
        }
    }
    ctx->pc = 0x4394FCu;
    // 0x4394fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4394fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439500: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439500u;
    SET_GPR_U32(ctx, 31, 0x439508u);
    ctx->pc = 0x439504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439500u;
    // 0x439504: 0x24a5baf0  addiu       $a1, $a1, -0x4510 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439500u, 0x439508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439508u;
label_439508:
    // 0x439508: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x439508u;
    {
        const bool branch_taken_0x439508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439508u;
        // 0x43950c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439508) {
            ctx->pc = 0x43951Cu;
            goto label_43951c;
        }
    }
    ctx->pc = 0x439510u;
label_439510:
    // 0x439510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439514u;
    SET_GPR_U32(ctx, 31, 0x43951Cu);
    ctx->pc = 0x439518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439514u;
    // 0x439518: 0x24a5baf0  addiu       $a1, $a1, -0x4510 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439514u, 0x43951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43951Cu;
label_43951c:
    // 0x43951c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43951Cu;
    {
        const bool branch_taken_0x43951c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x43951c) {
            ctx->pc = 0x439534u;
            goto label_439534;
        }
    }
    ctx->pc = 0x439524u;
    // 0x439524: 0xc10e25a  jal         func_438968
    ctx->pc = 0x439524u;
    SET_GPR_U32(ctx, 31, 0x43952Cu);
    ctx->pc = 0x438968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x438968u, 0x439524u, 0x43952Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43952Cu;
label_43952c:
    // 0x43952c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43952Cu;
    {
        const bool branch_taken_0x43952c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x439530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43952Cu;
        // 0x439530: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43952c) {
            ctx->pc = 0x43953Cu;
            goto label_43953c;
        }
    }
    ctx->pc = 0x439534u;
label_439534:
    // 0x439534: 0xc10e25a  jal         func_438968
    ctx->pc = 0x439534u;
    SET_GPR_U32(ctx, 31, 0x43953Cu);
    ctx->pc = 0x438968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x438968u, 0x439534u, 0x43953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43953Cu;
label_43953c:
    // 0x43953c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x43953cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439540: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x439540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x439544: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x439544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x439548: 0x3e00008  jr          $ra
    ctx->pc = 0x439548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439548u;
        // 0x43954c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439550u;
}
