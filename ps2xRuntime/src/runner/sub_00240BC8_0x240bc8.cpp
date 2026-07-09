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

// Function: sub_00240BC8
// Address: 0x240bc8 - 0x240c40
void sub_00240BC8_0x240bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240BC8_0x240bc8");
#endif

    switch (ctx->pc) {
        case 0x240c10u: goto label_240c10;
        case 0x240c2cu: goto label_240c2c;
        default: break;
    }

    ctx->pc = 0x240bc8u;

    // 0x240bc8: 0x9783e0aa  lhu         $v1, -0x1F56($gp)
    ctx->pc = 0x240bc8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959274)));
    // 0x240bcc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x240bccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x240bd0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x240bd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x240bd4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x240bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x240bd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x240bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x240bdc: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x240bdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x240be0: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x240BE0u;
    {
        const bool branch_taken_0x240be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x240BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240BE0u;
        // 0x240be4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240be0) {
            ctx->pc = 0x240C2Cu;
            goto label_240c2c;
        }
    }
    ctx->pc = 0x240BE8u;
    // 0x240be8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x240be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x240bec: 0x9383e0bc  lbu         $v1, -0x1F44($gp)
    ctx->pc = 0x240becu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959292)));
    // 0x240bf0: 0x24464a70  addiu       $a2, $v0, 0x4A70
    ctx->pc = 0x240bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 19056));
    // 0x240bf4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x240BF4u;
    {
        const bool branch_taken_0x240bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x240BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240BF4u;
        // 0x240bf8: 0xa4c40004  sh          $a0, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240bf4) {
            ctx->pc = 0x240C18u;
            goto label_240c18;
        }
    }
    ctx->pc = 0x240BFCu;
    // 0x240bfc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x240c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240c04: 0x24a5d770  addiu       $a1, $a1, -0x2890
    ctx->pc = 0x240c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956912));
    // 0x240c08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240C08u;
    SET_GPR_U32(ctx, 31, 0x240C10u);
    ctx->pc = 0x240C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C08u;
    // 0x240c0c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240C08u, 0x240C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C10u;
label_240c10:
    // 0x240c10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x240C10u;
    {
        const bool branch_taken_0x240c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C10u;
        // 0x240c14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240c10) {
            ctx->pc = 0x240C30u;
            goto label_240c30;
        }
    }
    ctx->pc = 0x240C18u;
label_240c18:
    // 0x240c18: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240c1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x240c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240c20: 0x24a5c810  addiu       $a1, $a1, -0x37F0
    ctx->pc = 0x240c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952976));
    // 0x240c24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240C24u;
    SET_GPR_U32(ctx, 31, 0x240C2Cu);
    ctx->pc = 0x240C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C24u;
    // 0x240c28: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240C24u, 0x240C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C2Cu;
label_240c2c:
    // 0x240c2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x240c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_240c30:
    // 0x240c30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x240c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240c34: 0x3e00008  jr          $ra
    ctx->pc = 0x240C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C34u;
        // 0x240c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240C3Cu;
    // 0x240c3c: 0x0  nop
    ctx->pc = 0x240c3cu;
    // NOP
}
