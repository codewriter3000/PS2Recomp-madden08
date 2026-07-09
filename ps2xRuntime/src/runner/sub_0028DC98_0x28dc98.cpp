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

// Function: sub_0028DC98
// Address: 0x28dc98 - 0x28dd30
void sub_0028DC98_0x28dc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028DC98_0x28dc98");
#endif

    switch (ctx->pc) {
        case 0x28dcd0u: goto label_28dcd0;
        case 0x28dcd8u: goto label_28dcd8;
        case 0x28dce0u: goto label_28dce0;
        default: break;
    }

    ctx->pc = 0x28dc98u;

    // 0x28dc98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x28dc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28dc9c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x28dc9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x28dca0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x28dca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x28dca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28dca8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28dca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x28dcac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x28dcacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x28dcb0: 0x14820016  bne         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x28DCB0u;
    {
        const bool branch_taken_0x28dcb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DCB0u;
        // 0x28dcb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dcb0) {
            ctx->pc = 0x28DD0Cu;
            goto label_28dd0c;
        }
    }
    ctx->pc = 0x28DCB8u;
    // 0x28dcb8: 0x9782f8b8  lhu         $v0, -0x748($gp)
    ctx->pc = 0x28dcb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
    // 0x28dcbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28dcbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28dcc0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x28DCC0u;
    {
        const bool branch_taken_0x28dcc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DCC0u;
        // 0x28dcc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dcc0) {
            ctx->pc = 0x28DD10u;
            goto label_28dd10;
        }
    }
    ctx->pc = 0x28DCC8u;
    // 0x28dcc8: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x28dcc8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x28dccc: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x28dcccu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
label_28dcd0:
    // 0x28dcd0: 0xc194700  jal         func_651C00
    ctx->pc = 0x28DCD0u;
    SET_GPR_U32(ctx, 31, 0x28DCD8u);
    ctx->pc = 0x28DCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DCD0u;
    // 0x28dcd4: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x28DCD0u, 0x28DCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DCD8u;
label_28dcd8:
    // 0x28dcd8: 0xc0a3dbe  jal         func_28F6F8
    ctx->pc = 0x28DCD8u;
    SET_GPR_U32(ctx, 31, 0x28DCE0u);
    ctx->pc = 0x28DCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DCD8u;
    // 0x28dcdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F6F8u, 0x28DCD8u, 0x28DCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DCE0u;
label_28dce0:
    // 0x28dce0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28dce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28dce4: 0x9784f8b8  lhu         $a0, -0x748($gp)
    ctx->pc = 0x28dce4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
    // 0x28dce8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x28dce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x28dcec: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x28dcecu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x28dcf0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x28dcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x28dcf4: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x28dcf4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x28dcf8: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x28dcf8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x28dcfc: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x28DCFCu;
    {
        const bool branch_taken_0x28dcfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x28DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DCFCu;
        // 0x28dd00: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dcfc) {
            ctx->pc = 0x28DCD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28dcd0;
        }
    }
    ctx->pc = 0x28DD04u;
    // 0x28dd04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28DD04u;
    {
        const bool branch_taken_0x28dd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DD04u;
        // 0x28dd08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dd04) {
            ctx->pc = 0x28DD14u;
            goto label_28dd14;
        }
    }
    ctx->pc = 0x28DD0Cu;
label_28dd0c:
    // 0x28dd0c: 0x9790f8b8  lhu         $s0, -0x748($gp)
    ctx->pc = 0x28dd0cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
label_28dd10:
    // 0x28dd10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28dd10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_28dd14:
    // 0x28dd14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28dd14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28dd18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x28dd18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28dd1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x28dd1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28dd20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28dd20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28dd24: 0x3e00008  jr          $ra
    ctx->pc = 0x28DD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DD24u;
        // 0x28dd28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28DD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28DD2Cu;
    // 0x28dd2c: 0x0  nop
    ctx->pc = 0x28dd2cu;
    // NOP
}
