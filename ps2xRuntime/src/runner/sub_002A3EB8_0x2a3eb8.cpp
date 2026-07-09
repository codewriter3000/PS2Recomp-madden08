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

// Function: sub_002A3EB8
// Address: 0x2a3eb8 - 0x2a3f58
void sub_002A3EB8_0x2a3eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A3EB8_0x2a3eb8");
#endif

    switch (ctx->pc) {
        case 0x2a3f00u: goto label_2a3f00;
        case 0x2a3f20u: goto label_2a3f20;
        case 0x2a3f44u: goto label_2a3f44;
        default: break;
    }

    ctx->pc = 0x2a3eb8u;

    // 0x2a3eb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a3eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a3ebc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a3ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a3ec0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a3ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a3ec4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a3ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a3ec8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a3ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ecc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2a3eccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ed0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3ed4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a3ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a3ed8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a3ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a3edc: 0x24a5cdd0  addiu       $a1, $a1, -0x3230
    ctx->pc = 0x2a3edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954448));
    // 0x2a3ee0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2a3ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2a3ee4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ee8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a3ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a3eec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a3eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ef0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a3ef0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a3ef4: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x2a3ef4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2a3ef8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3EF8u;
    SET_GPR_U32(ctx, 31, 0x2A3F00u);
    ctx->pc = 0x2A3EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3EF8u;
    // 0x2a3efc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3EF8u, 0x2A3F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3F00u;
label_2a3f00:
    // 0x2a3f00: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A3F00u;
    {
        const bool branch_taken_0x2a3f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3F00u;
        // 0x2a3f04: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3f00) {
            ctx->pc = 0x2A3F2Cu;
            goto label_2a3f2c;
        }
    }
    ctx->pc = 0x2A3F08u;
    // 0x2a3f08: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3f08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3f10: 0x24a5c3b8  addiu       $a1, $a1, -0x3C48
    ctx->pc = 0x2a3f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951864));
    // 0x2a3f14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a3f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3f18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3F18u;
    SET_GPR_U32(ctx, 31, 0x2A3F20u);
    ctx->pc = 0x2A3F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3F18u;
    // 0x2a3f1c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3F18u, 0x2A3F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3F20u;
label_2a3f20:
    // 0x2a3f20: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A3F20u;
    {
        const bool branch_taken_0x2a3f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3F20u;
        // 0x2a3f24: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3f20) {
            ctx->pc = 0x2A3F2Cu;
            goto label_2a3f2c;
        }
    }
    ctx->pc = 0x2A3F28u;
    // 0x2a3f28: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2a3f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2a3f2c:
    // 0x2a3f2c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2a3f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2a3f30: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a3f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a3f34: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A3F34u;
    {
        const bool branch_taken_0x2a3f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3F34u;
        // 0x2a3f38: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3f34) {
            ctx->pc = 0x2A3F48u;
            goto label_2a3f48;
        }
    }
    ctx->pc = 0x2A3F3Cu;
    // 0x2a3f3c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A3F3Cu;
    SET_GPR_U32(ctx, 31, 0x2A3F44u);
    ctx->pc = 0x2A3F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3F3Cu;
    // 0x2a3f40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A3F3Cu, 0x2A3F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3F44u;
label_2a3f44:
    // 0x2a3f44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a3f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2a3f48:
    // 0x2a3f48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a3f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a3f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3F4Cu;
        // 0x2a3f50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3F54u;
    // 0x2a3f54: 0x0  nop
    ctx->pc = 0x2a3f54u;
    // NOP
}
