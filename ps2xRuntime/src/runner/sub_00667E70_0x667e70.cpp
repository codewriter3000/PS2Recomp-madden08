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

// Function: sub_00667E70
// Address: 0x667e70 - 0x667ef8
void sub_00667E70_0x667e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00667E70_0x667e70");
#endif

    switch (ctx->pc) {
        case 0x667eb4u: goto label_667eb4;
        default: break;
    }

    ctx->pc = 0x667e70u;

    // 0x667e70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x667e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x667e74: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x667e74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x667e78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x667e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x667e7c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x667e7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667e80: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x667e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x667e84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x667e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x667e88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x667e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x667e8c: 0x24a53230  addiu       $a1, $a1, 0x3230
    ctx->pc = 0x667e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12848));
    // 0x667e90: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x667e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x667e94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x667e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667e98: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x667e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x667e9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667ea0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x667ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x667ea4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x667ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667ea8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x667ea8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x667eac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x667EACu;
    SET_GPR_U32(ctx, 31, 0x667EB4u);
    ctx->pc = 0x667EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667EACu;
    // 0x667eb0: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x667EACu, 0x667EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667EB4u;
label_667eb4:
    // 0x667eb4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x667EB4u;
    {
        const bool branch_taken_0x667eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x667eb4) {
            ctx->pc = 0x667EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667EB4u;
            // 0x667eb8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667EDCu;
            goto label_667edc;
        }
    }
    ctx->pc = 0x667EBCu;
    // 0x667ebc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x667ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x667ec0: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x667EC0u;
    {
        const bool branch_taken_0x667ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x667EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667EC0u;
        // 0x667ec4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667ec0) {
            ctx->pc = 0x667ED8u;
            goto label_667ed8;
        }
    }
    ctx->pc = 0x667EC8u;
    // 0x667ec8: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667EC8u;
    {
        const bool branch_taken_0x667ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x667ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667EC8u;
        // 0x667ecc: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667ec8) {
            ctx->pc = 0x667ED8u;
            goto label_667ed8;
        }
    }
    ctx->pc = 0x667ED0u;
    // 0x667ed0: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667ED0u;
    {
        const bool branch_taken_0x667ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x667ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667ED0u;
        // 0x667ed4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667ed0) {
            ctx->pc = 0x667EE0u;
            goto label_667ee0;
        }
    }
    ctx->pc = 0x667ED8u;
label_667ed8:
    // 0x667ed8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x667ed8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_667edc:
    // 0x667edc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x667edcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_667ee0:
    // 0x667ee0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x667ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x667ee4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x667ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x667ee8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x667ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x667eec: 0x3e00008  jr          $ra
    ctx->pc = 0x667EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x667EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667EECu;
        // 0x667ef0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x667EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x667EF4u;
    // 0x667ef4: 0x0  nop
    ctx->pc = 0x667ef4u;
    // NOP
}
