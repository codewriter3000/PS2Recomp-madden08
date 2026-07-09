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

// Function: FUN_006eb150
// Address: 0x6eb150 - 0x6eb1d0
void FUN_006eb150_0x6eb150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006eb150_0x6eb150");
#endif

    switch (ctx->pc) {
        case 0x6eb188u: goto label_6eb188;
        case 0x6eb19cu: goto label_6eb19c;
        default: break;
    }

    ctx->pc = 0x6eb150u;

    // 0x6eb150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6eb150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6eb154: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6eb154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6eb158: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6eb158u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6eb15c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6eb15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6eb160: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6eb160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eb164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6eb164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6eb168: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EB168u;
    {
        const bool branch_taken_0x6eb168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB168u;
        // 0x6eb16c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb168) {
            ctx->pc = 0x6EB178u;
            goto label_6eb178;
        }
    }
    ctx->pc = 0x6EB170u;
    // 0x6eb170: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6eb170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6eb174: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6eb174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6eb178:
    // 0x6eb178: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6EB178u;
    {
        const bool branch_taken_0x6eb178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB178u;
        // 0x6eb17c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb178) {
            ctx->pc = 0x6EB1C0u;
            goto label_6eb1c0;
        }
    }
    ctx->pc = 0x6EB180u;
    // 0x6eb180: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6EB180u;
    SET_GPR_U32(ctx, 31, 0x6EB188u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6EB180u, 0x6EB188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB188u;
label_6eb188:
    // 0x6eb188: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6eb188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6eb18c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6EB18Cu;
    {
        const bool branch_taken_0x6eb18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6EB190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB18Cu;
        // 0x6eb190: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb18c) {
            ctx->pc = 0x6EB1C0u;
            goto label_6eb1c0;
        }
    }
    ctx->pc = 0x6EB194u;
    // 0x6eb194: 0xc1d2074  jal         func_7481D0
    ctx->pc = 0x6EB194u;
    SET_GPR_U32(ctx, 31, 0x6EB19Cu);
    ctx->pc = 0x6EB198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB194u;
    // 0x6eb198: 0x8f841424  lw          $a0, 0x1424($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7481D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7481D0u, 0x6EB194u, 0x6EB19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB19Cu;
label_6eb19c:
    // 0x6eb19c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6eb19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6eb1a0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6EB1A0u;
    {
        const bool branch_taken_0x6eb1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6EB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB1A0u;
        // 0x6eb1a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb1a0) {
            ctx->pc = 0x6EB1C0u;
            goto label_6eb1c0;
        }
    }
    ctx->pc = 0x6EB1A8u;
    // 0x6eb1a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6eb1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6eb1ac: 0x8c63eb94  lw          $v1, -0x146C($v1)
    ctx->pc = 0x6eb1acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90EB94u));
    // 0x6eb1b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6eb1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6eb1b4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x6eb1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x6eb1b8: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x6eb1b8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6eb1bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6eb1bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6eb1c0:
    // 0x6eb1c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eb1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eb1c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6eb1c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6eb1c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB1C8u;
        // 0x6eb1cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB1D0u;
}
