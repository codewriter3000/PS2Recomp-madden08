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

// Function: sub_00409FA0
// Address: 0x409fa0 - 0x40a020
void sub_00409FA0_0x409fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00409FA0_0x409fa0");
#endif

    switch (ctx->pc) {
        case 0x409fd4u: goto label_409fd4;
        case 0x409fe4u: goto label_409fe4;
        default: break;
    }

    ctx->pc = 0x409fa0u;

    // 0x409fa0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x409fa0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409fa4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x409fa4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x409fa8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x409fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x409fac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x409facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x409fb0: 0x24420dcc  addiu       $v0, $v0, 0xDCC
    ctx->pc = 0x409fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3532));
    // 0x409fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x409fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x409fb8: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x409fb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x409fbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x409fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409fc0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x409fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409fc4: 0x26070008  addiu       $a3, $s0, 0x8
    ctx->pc = 0x409fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x409fc8: 0x2608000c  addiu       $t0, $s0, 0xC
    ctx->pc = 0x409fc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x409fcc: 0xc209d38  jal         func_8274E0
    ctx->pc = 0x409FCCu;
    SET_GPR_U32(ctx, 31, 0x409FD4u);
    ctx->pc = 0x409FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409FCCu;
    // 0x409fd0: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8274E0u, 0x409FCCu, 0x409FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409FD4u;
label_409fd4:
    // 0x409fd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x409fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409fd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x409fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409fdc: 0xc209cf0  jal         func_8273C0
    ctx->pc = 0x409FDCu;
    SET_GPR_U32(ctx, 31, 0x409FE4u);
    ctx->pc = 0x409FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409FDCu;
    // 0x409fe0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x409FDCu, 0x409FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409FE4u;
label_409fe4:
    // 0x409fe4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x409fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x409fe8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x409fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x409fec: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x409FECu;
    {
        const bool branch_taken_0x409fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x409FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409FECu;
        // 0x409ff0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409fec) {
            ctx->pc = 0x40A00Cu;
            goto label_40a00c;
        }
    }
    ctx->pc = 0x409FF4u;
    // 0x409ff4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x409ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x409ff8: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x409ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x409ffc: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x409ffcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x40a000: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x40A000u;
    {
        const bool branch_taken_0x40a000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A000u;
        // 0x40a004: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a000) {
            ctx->pc = 0x40A00Cu;
            goto label_40a00c;
        }
    }
    ctx->pc = 0x40A008u;
    // 0x40a008: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40a008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40a00c:
    // 0x40a00c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40a00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40a010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40a010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40a014: 0x3e00008  jr          $ra
    ctx->pc = 0x40A014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A014u;
        // 0x40a018: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40A01Cu;
    // 0x40a01c: 0x0  nop
    ctx->pc = 0x40a01cu;
    // NOP
}
