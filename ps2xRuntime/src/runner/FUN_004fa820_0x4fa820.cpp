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

// Function: FUN_004fa820
// Address: 0x4fa820 - 0x4fa8ac
void FUN_004fa820_0x4fa820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fa820_0x4fa820");
#endif

    switch (ctx->pc) {
        case 0x4fa84cu: goto label_4fa84c;
        case 0x4fa85cu: goto label_4fa85c;
        case 0x4fa86cu: goto label_4fa86c;
        case 0x4fa880u: goto label_4fa880;
        case 0x4fa89cu: goto label_4fa89c;
        default: break;
    }

    ctx->pc = 0x4fa820u;

    // 0x4fa820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4fa820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4fa824: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4fa824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4fa828: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4fa828u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4fa82c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4fa82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4fa830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fa830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fa834: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fa834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa838: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4fa838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fa83c: 0x54500013  bnel        $v0, $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4FA83Cu;
    {
        const bool branch_taken_0x4fa83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4fa83c) {
            ctx->pc = 0x4FA840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA83Cu;
            // 0x4fa840: 0x920203fe  lbu         $v0, 0x3FE($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1022)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA88Cu;
            goto label_4fa88c;
        }
    }
    ctx->pc = 0x4FA844u;
    // 0x4fa844: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4FA844u;
    SET_GPR_U32(ctx, 31, 0x4FA84Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4FA844u, 0x4FA84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA84Cu;
label_4fa84c:
    // 0x4fa84c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4FA84Cu;
    {
        const bool branch_taken_0x4fa84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa84c) {
            ctx->pc = 0x4FA850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA84Cu;
            // 0x4fa850: 0x920203fe  lbu         $v0, 0x3FE($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1022)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA88Cu;
            goto label_4fa88c;
        }
    }
    ctx->pc = 0x4FA854u;
    // 0x4fa854: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FA854u;
    SET_GPR_U32(ctx, 31, 0x4FA85Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FA854u, 0x4FA85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA85Cu;
label_4fa85c:
    // 0x4fa85c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4fa85cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4fa860: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fa860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa864: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x4FA864u;
    SET_GPR_U32(ctx, 31, 0x4FA86Cu);
    ctx->pc = 0x4FA868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA864u;
    // 0x4fa868: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x4FA864u, 0x4FA86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA86Cu;
label_4fa86c:
    // 0x4fa86c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4fa86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4fa870: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4FA870u;
    {
        const bool branch_taken_0x4fa870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FA874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA870u;
        // 0x4fa874: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa870) {
            ctx->pc = 0x4FA89Cu;
            goto label_4fa89c;
        }
    }
    ctx->pc = 0x4FA878u;
    // 0x4fa878: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4FA878u;
    SET_GPR_U32(ctx, 31, 0x4FA880u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4FA878u, 0x4FA880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA880u;
label_4fa880:
    // 0x4fa880: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FA880u;
    {
        const bool branch_taken_0x4fa880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FA884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA880u;
        // 0x4fa884: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa880) {
            ctx->pc = 0x4FA89Cu;
            goto label_4fa89c;
        }
    }
    ctx->pc = 0x4FA888u;
    // 0x4fa888: 0x920203fe  lbu         $v0, 0x3FE($s0)
    ctx->pc = 0x4fa888u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1022)));
label_4fa88c:
    // 0x4fa88c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FA88Cu;
    {
        const bool branch_taken_0x4fa88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA88Cu;
        // 0x4fa890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa88c) {
            ctx->pc = 0x4FA89Cu;
            goto label_4fa89c;
        }
    }
    ctx->pc = 0x4FA894u;
    // 0x4fa894: 0xc151e22  jal         func_547888
    ctx->pc = 0x4FA894u;
    SET_GPR_U32(ctx, 31, 0x4FA89Cu);
    ctx->pc = 0x4FA898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA894u;
    // 0x4fa898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4FA894u, 0x4FA89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA89Cu;
label_4fa89c:
    // 0x4fa89c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4fa89cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fa8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fa8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fa8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA8A4u;
        // 0x4fa8a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA8ACu;
}
