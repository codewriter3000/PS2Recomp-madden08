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

// Function: sub_00254BE8
// Address: 0x254be8 - 0x254c68
void sub_00254BE8_0x254be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254BE8_0x254be8");
#endif

    switch (ctx->pc) {
        case 0x254c28u: goto label_254c28;
        default: break;
    }

    ctx->pc = 0x254be8u;

    // 0x254be8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x254be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x254bec: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x254becu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254bf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x254bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x254bf4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x254bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x254bf8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x254bf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x254bfc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x254bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x254c00: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x254C00u;
    {
        const bool branch_taken_0x254c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x254C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C00u;
        // 0x254c04: 0xa3b00000  sb          $s0, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c00) {
            ctx->pc = 0x254C40u;
            goto label_254c40;
        }
    }
    ctx->pc = 0x254C08u;
    // 0x254c08: 0x8f86e6dc  lw          $a2, -0x1924($gp)
    ctx->pc = 0x254c08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254c0c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254c10: 0x24a54110  addiu       $a1, $a1, 0x4110
    ctx->pc = 0x254c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16656));
    // 0x254c14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254c18: 0xa4c30028  sh          $v1, 0x28($a2)
    ctx->pc = 0x254c18u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x254c1c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x254c1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254c20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254C20u;
    SET_GPR_U32(ctx, 31, 0x254C28u);
    ctx->pc = 0x254C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254C20u;
    // 0x254c24: 0x24c60024  addiu       $a2, $a2, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254C20u, 0x254C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254C28u;
label_254c28:
    // 0x254c28: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x254c28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254c2c: 0x14700005  bne         $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x254C2Cu;
    {
        const bool branch_taken_0x254c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x254C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C2Cu;
        // 0x254c30: 0x8f83e6dc  lw          $v1, -0x1924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c2c) {
            ctx->pc = 0x254C44u;
            goto label_254c44;
        }
    }
    ctx->pc = 0x254C34u;
    // 0x254c34: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x254c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x254c38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x254c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x254c3c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x254c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_254c40:
    // 0x254c40: 0x8f83e6dc  lw          $v1, -0x1924($gp)
    ctx->pc = 0x254c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
label_254c44:
    // 0x254c44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x254c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254c48: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x254c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x254c4c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x254c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x254c50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x254c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254c54: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x254c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x254c58: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x254c58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x254c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x254C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C5Cu;
        // 0x254c60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254C64u;
    // 0x254c64: 0x0  nop
    ctx->pc = 0x254c64u;
    // NOP
}
