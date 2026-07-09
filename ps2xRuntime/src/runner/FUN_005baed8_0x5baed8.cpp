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

// Function: FUN_005baed8
// Address: 0x5baed8 - 0x5baf64
void FUN_005baed8_0x5baed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005baed8_0x5baed8");
#endif

    switch (ctx->pc) {
        case 0x5baef8u: goto label_5baef8;
        case 0x5baf20u: goto label_5baf20;
        default: break;
    }

    ctx->pc = 0x5baed8u;

    // 0x5baed8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5baed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5baedc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5baedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5baee0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5baee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5baee4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5baee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5baee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5baee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5baeec: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5baeecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5baef0: 0xc16eb62  jal         func_5BAD88
    ctx->pc = 0x5BAEF0u;
    SET_GPR_U32(ctx, 31, 0x5BAEF8u);
    ctx->pc = 0x5BAEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAEF0u;
    // 0x5baef4: 0x86040002  lh          $a0, 0x2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BAD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BAD88u, 0x5BAEF0u, 0x5BAEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAEF8u;
label_5baef8:
    // 0x5baef8: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x5baef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x5baefc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5baefcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5baf00: 0x8ca357a8  lw          $v1, 0x57A8($a1)
    ctx->pc = 0x5baf00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8657A8u));
    // 0x5baf04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5baf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5baf08: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BAF08u;
    {
        const bool branch_taken_0x5baf08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAF08u;
        // 0x5baf0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5baf08) {
            ctx->pc = 0x5BAF50u;
            goto label_5baf50;
        }
    }
    ctx->pc = 0x5BAF10u;
    // 0x5baf10: 0x24a357a8  addiu       $v1, $a1, 0x57A8
    ctx->pc = 0x5baf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 22440));
    // 0x5baf14: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x5baf14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5baf18: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5baf18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5baf1c: 0x0  nop
    ctx->pc = 0x5baf1cu;
    // NOP
label_5baf20:
    // 0x5baf20: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5baf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5baf24: 0x54440007  bnel        $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BAF24u;
    {
        const bool branch_taken_0x5baf24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5baf24) {
            ctx->pc = 0x5BAF28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BAF24u;
            // 0x5baf28: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BAF44u;
            goto label_5baf44;
        }
    }
    ctx->pc = 0x5BAF2Cu;
    // 0x5baf2c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x5baf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5baf30: 0x54460004  bnel        $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BAF30u;
    {
        const bool branch_taken_0x5baf30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x5baf30) {
            ctx->pc = 0x5BAF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BAF30u;
            // 0x5baf34: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BAF44u;
            goto label_5baf44;
        }
    }
    ctx->pc = 0x5BAF38u;
    // 0x5baf38: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x5baf38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5baf3c: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x5baf3cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x5baf40: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x5baf40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
label_5baf44:
    // 0x5baf44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5baf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5baf48: 0x1445fff5  bne         $v0, $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x5BAF48u;
    {
        const bool branch_taken_0x5baf48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x5BAF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAF48u;
        // 0x5baf4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5baf48) {
            ctx->pc = 0x5BAF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5baf20;
        }
    }
    ctx->pc = 0x5BAF50u;
label_5baf50:
    // 0x5baf50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5baf50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5baf54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5baf54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5baf58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5baf58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5baf5c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BAF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BAF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAF5Cu;
        // 0x5baf60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BAF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BAF64u;
}
