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

// Function: sub_00289070
// Address: 0x289070 - 0x2890e8
void sub_00289070_0x289070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289070_0x289070");
#endif

    switch (ctx->pc) {
        case 0x2890d0u: goto label_2890d0;
        default: break;
    }

    ctx->pc = 0x289070u;

    // 0x289070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x289070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x289074: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x289074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x289078: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x289078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28907c: 0x2c82001c  sltiu       $v0, $a0, 0x1C
    ctx->pc = 0x28907cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x289080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x289080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x289084: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x289084u;
    {
        const bool branch_taken_0x289084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x289088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289084u;
        // 0x289088: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289084) {
            ctx->pc = 0x2890D0u;
            goto label_2890d0;
        }
    }
    ctx->pc = 0x28908Cu;
    // 0x28908c: 0x9782f7ca  lhu         $v0, -0x836($gp)
    ctx->pc = 0x28908cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965194)));
    // 0x289090: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x289090u;
    {
        const bool branch_taken_0x289090 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x289094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289090u;
        // 0x289094: 0x8f82f7d4  lw          $v0, -0x82C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289090) {
            ctx->pc = 0x2890ACu;
            goto label_2890ac;
        }
    }
    ctx->pc = 0x289098u;
    // 0x289098: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x289098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28909c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28909Cu;
    {
        const bool branch_taken_0x28909c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2890A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28909Cu;
        // 0x2890a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28909c) {
            ctx->pc = 0x2890B4u;
            goto label_2890b4;
        }
    }
    ctx->pc = 0x2890A4u;
    // 0x2890a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2890A4u;
    {
        const bool branch_taken_0x2890a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2890A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2890A4u;
        // 0x2890a8: 0xaf83f7d4  sw          $v1, -0x82C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965204), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2890a4) {
            ctx->pc = 0x2890C8u;
            goto label_2890c8;
        }
    }
    ctx->pc = 0x2890ACu;
label_2890ac:
    // 0x2890ac: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2890ACu;
    {
        const bool branch_taken_0x2890ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2890B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2890ACu;
        // 0x2890b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2890ac) {
            ctx->pc = 0x2890C0u;
            goto label_2890c0;
        }
    }
    ctx->pc = 0x2890B4u;
label_2890b4:
    // 0x2890b4: 0xaf80f7d4  sw          $zero, -0x82C($gp)
    ctx->pc = 0x2890b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965204), GPR_U32(ctx, 0));
    // 0x2890b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2890B8u;
    {
        const bool branch_taken_0x2890b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2890BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2890B8u;
        // 0x2890bc: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2890b8) {
            ctx->pc = 0x2890C8u;
            goto label_2890c8;
        }
    }
    ctx->pc = 0x2890C0u;
label_2890c0:
    // 0x2890c0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2890c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2890c4: 0xaf82f7d4  sw          $v0, -0x82C($gp)
    ctx->pc = 0x2890c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965204), GPR_U32(ctx, 2));
label_2890c8:
    // 0x2890c8: 0xc0a255e  jal         func_289578
    ctx->pc = 0x2890C8u;
    SET_GPR_U32(ctx, 31, 0x2890D0u);
    ctx->pc = 0x2890CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2890C8u;
    // 0x2890cc: 0xa784f7ca  sh          $a0, -0x836($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965194), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289578u, 0x2890C8u, 0x2890D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2890D0u;
label_2890d0:
    // 0x2890d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2890d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2890d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2890d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2890d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2890d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2890dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2890DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2890E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2890DCu;
        // 0x2890e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2890DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2890E4u;
    // 0x2890e4: 0x0  nop
    ctx->pc = 0x2890e4u;
    // NOP
}
