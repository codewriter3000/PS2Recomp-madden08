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

// Function: sub_006E0E00
// Address: 0x6e0e00 - 0x6e0e88
void sub_006E0E00_0x6e0e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E0E00_0x6e0e00");
#endif

    switch (ctx->pc) {
        case 0x6e0e38u: goto label_6e0e38;
        case 0x6e0e5cu: goto label_6e0e5c;
        default: break;
    }

    ctx->pc = 0x6e0e00u;

    // 0x6e0e00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e0e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e0e04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e0e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e0e08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e0e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e0e0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e0e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0e10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e0e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e0e14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6e0e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0e18: 0x6000012  bltz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6E0E18u;
    {
        const bool branch_taken_0x6e0e18 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6E0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0E18u;
        // 0x6e0e1c: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0e18) {
            ctx->pc = 0x6E0E64u;
            goto label_6e0e64;
        }
    }
    ctx->pc = 0x6E0E20u;
    // 0x6e0e20: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e0e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e0e24: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6E0E24u;
    {
        const bool branch_taken_0x6e0e24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0E24u;
        // 0x6e0e28: 0x3c054149  lui         $a1, 0x4149 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16713 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0e24) {
            ctx->pc = 0x6E0E64u;
            goto label_6e0e64;
        }
    }
    ctx->pc = 0x6E0E2Cu;
    // 0x6e0e2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0e30: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6E0E30u;
    SET_GPR_U32(ctx, 31, 0x6E0E38u);
    ctx->pc = 0x6E0E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0E30u;
    // 0x6e0e34: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6E0E30u, 0x6E0E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0E38u;
label_6e0e38:
    // 0x6e0e38: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6E0E38u;
    {
        const bool branch_taken_0x6e0e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E0E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0E38u;
        // 0x6e0e3c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0e38) {
            ctx->pc = 0x6E0E68u;
            goto label_6e0e68;
        }
    }
    ctx->pc = 0x6E0E40u;
    // 0x6e0e40: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e0e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e0e44: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e0e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0e48: 0x24a5c800  addiu       $a1, $a1, -0x3800
    ctx->pc = 0x6e0e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952960));
    // 0x6e0e4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0e50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e0e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0e54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0E54u;
    SET_GPR_U32(ctx, 31, 0x6E0E5Cu);
    ctx->pc = 0x6E0E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0E54u;
    // 0x6e0e58: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0E54u, 0x6E0E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0E5Cu;
label_6e0e5c:
    // 0x6e0e5c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6e0e5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e0e60: 0x3882b  sltu        $s1, $zero, $v1
    ctx->pc = 0x6e0e60u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_6e0e64:
    // 0x6e0e64: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6e0e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6e0e68:
    // 0x6e0e68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e0e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e0e6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e0e6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e0e70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e0e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e0e74: 0x3e00008  jr          $ra
    ctx->pc = 0x6E0E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0E74u;
        // 0x6e0e78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E0E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E0E7Cu;
    // 0x6e0e7c: 0x0  nop
    ctx->pc = 0x6e0e7cu;
    // NOP
    // 0x6e0e80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6e0e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e0e84: 0x0  nop
    ctx->pc = 0x6e0e84u;
    // NOP
}
