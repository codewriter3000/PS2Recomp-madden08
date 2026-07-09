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

// Function: FUN_003f34a8
// Address: 0x3f34a8 - 0x3f3558
void FUN_003f34a8_0x3f34a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f34a8_0x3f34a8");
#endif

    switch (ctx->pc) {
        case 0x3f34ccu: goto label_3f34cc;
        case 0x3f34dcu: goto label_3f34dc;
        case 0x3f3500u: goto label_3f3500;
        case 0x3f3510u: goto label_3f3510;
        case 0x3f3520u: goto label_3f3520;
        default: break;
    }

    ctx->pc = 0x3f34a8u;

    // 0x3f34a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f34a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f34ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f34acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f34b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f34b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f34b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f34b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f34b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3f34b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3f34bc: 0x2630009c  addiu       $s0, $s1, 0x9C
    ctx->pc = 0x3f34bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 156));
    // 0x3f34c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3f34c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3f34c4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F34C4u;
    SET_GPR_U32(ctx, 31, 0x3F34CCu);
    ctx->pc = 0x3F34C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F34C4u;
    // 0x3f34c8: 0x26240098  addiu       $a0, $s1, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F34C4u, 0x3F34CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F34CCu;
label_3f34cc:
    // 0x3f34cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F34CCu;
    {
        const bool branch_taken_0x3f34cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f34cc) {
            ctx->pc = 0x3F34E8u;
            goto label_3f34e8;
        }
    }
    ctx->pc = 0x3F34D4u;
    // 0x3f34d4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3F34D4u;
    {
        const bool branch_taken_0x3f34d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F34D4u;
        // 0x3f34d8: 0xae20011c  sw          $zero, 0x11C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f34d4) {
            ctx->pc = 0x3F3540u;
            goto label_3f3540;
        }
    }
    ctx->pc = 0x3F34DCu;
label_3f34dc:
    // 0x3f34dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f34dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f34e0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3F34E0u;
    {
        const bool branch_taken_0x3f34e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F34E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F34E0u;
        // 0x3f34e4: 0xae22011c  sw          $v0, 0x11C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f34e0) {
            ctx->pc = 0x3F3540u;
            goto label_3f3540;
        }
    }
    ctx->pc = 0x3F34E8u;
label_3f34e8:
    // 0x3f34e8: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x3F34E8u;
    {
        const bool branch_taken_0x3f34e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f34e8) {
            ctx->pc = 0x3F34ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F34E8u;
            // 0x3f34ec: 0xae20011c  sw          $zero, 0x11C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3540u;
            goto label_3f3540;
        }
    }
    ctx->pc = 0x3F34F0u;
    // 0x3f34f0: 0x8222009c  lb          $v0, 0x9C($s1)
    ctx->pc = 0x3f34f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 156)));
    // 0x3f34f4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3F34F4u;
    {
        const bool branch_taken_0x3f34f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F34F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F34F4u;
        // 0x3f34f8: 0x3c120010  lui         $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f34f4) {
            ctx->pc = 0x3F353Cu;
            goto label_3f353c;
        }
    }
    ctx->pc = 0x3F34FCu;
    // 0x3f34fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f34fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f3500:
    // 0x3f3500: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f3500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3504: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3f3504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3f3508: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3F3508u;
    SET_GPR_U32(ctx, 31, 0x3F3510u);
    ctx->pc = 0x3F350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3508u;
    // 0x3f350c: 0x26471a58  addiu       $a3, $s2, 0x1A58 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 6744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3F3508u, 0x3F3510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3510u;
label_3f3510:
    // 0x3f3510: 0x26240098  addiu       $a0, $s1, 0x98
    ctx->pc = 0x3f3510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
    // 0x3f3514: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f3514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3518: 0xc0f8070  jal         func_3E01C0
    ctx->pc = 0x3F3518u;
    SET_GPR_U32(ctx, 31, 0x3F3520u);
    ctx->pc = 0x3F351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3518u;
    // 0x3f351c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E01C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E01C0u, 0x3F3518u, 0x3F3520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3520u;
label_3f3520:
    // 0x3f3520: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F3520u;
    {
        const bool branch_taken_0x3f3520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3520u;
        // 0x3f3524: 0x26100003  addiu       $s0, $s0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3520) {
            ctx->pc = 0x3F34DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f34dc;
        }
    }
    ctx->pc = 0x3F3528u;
    // 0x3f3528: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F3528u;
    {
        const bool branch_taken_0x3f3528 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f3528) {
            ctx->pc = 0x3F352Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3528u;
            // 0x3f352c: 0xae20011c  sw          $zero, 0x11C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3540u;
            goto label_3f3540;
        }
    }
    ctx->pc = 0x3F3530u;
    // 0x3f3530: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3f3530u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f3534: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3F3534u;
    {
        const bool branch_taken_0x3f3534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3534u;
        // 0x3f3538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3534) {
            ctx->pc = 0x3F3500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f3500;
        }
    }
    ctx->pc = 0x3F353Cu;
label_3f353c:
    // 0x3f353c: 0xae20011c  sw          $zero, 0x11C($s1)
    ctx->pc = 0x3f353cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 284), GPR_U32(ctx, 0));
label_3f3540:
    // 0x3f3540: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f3540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f3544: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f3544u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f3548: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3f3548u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f354c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3f354cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f3550: 0x3e00008  jr          $ra
    ctx->pc = 0x3F3550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3550u;
        // 0x3f3554: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3558u;
}
