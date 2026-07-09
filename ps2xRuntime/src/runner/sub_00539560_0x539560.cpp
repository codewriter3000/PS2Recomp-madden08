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

// Function: sub_00539560
// Address: 0x539560 - 0x539600
void sub_00539560_0x539560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00539560_0x539560");
#endif

    switch (ctx->pc) {
        case 0x53958cu: goto label_53958c;
        case 0x5395a4u: goto label_5395a4;
        case 0x5395c0u: goto label_5395c0;
        case 0x5395d0u: goto label_5395d0;
        case 0x5395e0u: goto label_5395e0;
        default: break;
    }

    ctx->pc = 0x539560u;

    // 0x539560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x539560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x539564: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x539564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x539568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x539568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53956c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53956cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539570: 0x8e020124  lw          $v0, 0x124($s0)
    ctx->pc = 0x539570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
    // 0x539574: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x539574u;
    {
        const bool branch_taken_0x539574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x539578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539574u;
        // 0x539578: 0x26040124  addiu       $a0, $s0, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539574) {
            ctx->pc = 0x5395D8u;
            goto label_5395d8;
        }
    }
    ctx->pc = 0x53957Cu;
    // 0x53957c: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x53957cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    // 0x539580: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x539580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x539584: 0xc14df20  jal         func_537C80
    ctx->pc = 0x539584u;
    SET_GPR_U32(ctx, 31, 0x53958Cu);
    ctx->pc = 0x539588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539584u;
    // 0x539588: 0xae020128  sw          $v0, 0x128($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x539584u, 0x53958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53958Cu;
label_53958c:
    // 0x53958c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x53958Cu;
    {
        const bool branch_taken_0x53958c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x539590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53958Cu;
        // 0x539590: 0x3c060015  lui         $a2, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53958c) {
            ctx->pc = 0x5395C8u;
            goto label_5395c8;
        }
    }
    ctx->pc = 0x539594u;
    // 0x539594: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x539594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x539598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53959c: 0xc14e4d2  jal         func_539348
    ctx->pc = 0x53959Cu;
    SET_GPR_U32(ctx, 31, 0x5395A4u);
    ctx->pc = 0x5395A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53959Cu;
    // 0x5395a0: 0x34c65555  ori         $a2, $a2, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x539348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539348u, 0x53959Cu, 0x5395A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5395A4u;
label_5395a4:
    // 0x5395a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5395A4u;
    {
        const bool branch_taken_0x5395a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5395a4) {
            ctx->pc = 0x5395B8u;
            goto label_5395b8;
        }
    }
    ctx->pc = 0x5395ACu;
    // 0x5395ac: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x5395acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    // 0x5395b0: 0x443000c  bgezl       $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5395B0u;
    {
        const bool branch_taken_0x5395b0 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x5395b0) {
            ctx->pc = 0x5395B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5395B0u;
            // 0x5395b4: 0x8e020124  lw          $v0, 0x124($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5395E4u;
            goto label_5395e4;
        }
    }
    ctx->pc = 0x5395B8u;
label_5395b8:
    // 0x5395b8: 0xc14e4e8  jal         func_5393A0
    ctx->pc = 0x5395B8u;
    SET_GPR_U32(ctx, 31, 0x5395C0u);
    ctx->pc = 0x5395BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5395B8u;
    // 0x5395bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5393A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5393A0u, 0x5395B8u, 0x5395C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5395C0u;
label_5395c0:
    // 0x5395c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5395C0u;
    {
        const bool branch_taken_0x5395c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5395C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5395C0u;
        // 0x5395c4: 0x8e020124  lw          $v0, 0x124($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5395c0) {
            ctx->pc = 0x5395E4u;
            goto label_5395e4;
        }
    }
    ctx->pc = 0x5395C8u;
label_5395c8:
    // 0x5395c8: 0xc14e54a  jal         func_539528
    ctx->pc = 0x5395C8u;
    SET_GPR_U32(ctx, 31, 0x5395D0u);
    ctx->pc = 0x5395CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5395C8u;
    // 0x5395cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539528u, 0x5395C8u, 0x5395D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5395D0u;
label_5395d0:
    // 0x5395d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5395D0u;
    {
        const bool branch_taken_0x5395d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5395D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5395D0u;
        // 0x5395d4: 0x8e020124  lw          $v0, 0x124($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5395d0) {
            ctx->pc = 0x5395E4u;
            goto label_5395e4;
        }
    }
    ctx->pc = 0x5395D8u;
label_5395d8:
    // 0x5395d8: 0xc14e4e8  jal         func_5393A0
    ctx->pc = 0x5395D8u;
    SET_GPR_U32(ctx, 31, 0x5395E0u);
    ctx->pc = 0x5395DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5395D8u;
    // 0x5395dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5393A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5393A0u, 0x5395D8u, 0x5395E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5395E0u;
label_5395e0:
    // 0x5395e0: 0x8e020124  lw          $v0, 0x124($s0)
    ctx->pc = 0x5395e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
label_5395e4:
    // 0x5395e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5395e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5395e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5395e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5395ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5395ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5395f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5395F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5395F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5395F0u;
        // 0x5395f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5395F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5395F8u;
    // 0x5395f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5395F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5395FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5395F8u;
        // 0x5395fc: 0xac8001e4  sw          $zero, 0x1E4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 484), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5395F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539600u;
}
