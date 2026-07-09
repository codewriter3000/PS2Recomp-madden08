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

// Function: FUN_00776aa8
// Address: 0x776aa8 - 0x776b18
void FUN_00776aa8_0x776aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00776aa8_0x776aa8");
#endif

    switch (ctx->pc) {
        case 0x776ad8u: goto label_776ad8;
        case 0x776af4u: goto label_776af4;
        default: break;
    }

    ctx->pc = 0x776aa8u;

    // 0x776aa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x776aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x776aac: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x776aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x776ab0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x776ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x776ab4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x776ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x776ab8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x776ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x776abc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x776abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776ac0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x776ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x776ac4: 0x2471e5b0  addiu       $s1, $v1, -0x1A50
    ctx->pc = 0x776ac4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960560));
    // 0x776ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x776ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x776acc: 0x2452be00  addiu       $s2, $v0, -0x4200
    ctx->pc = 0x776accu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950400));
    // 0x776ad0: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x776ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x776ad4: 0x0  nop
    ctx->pc = 0x776ad4u;
    // NOP
label_776ad8:
    // 0x776ad8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x776ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776adc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x776adcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x776ae0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x776ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x776ae4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x776AE4u;
    {
        const bool branch_taken_0x776ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x776AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776AE4u;
        // 0x776ae8: 0x26310080  addiu       $s1, $s1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776ae4) {
            ctx->pc = 0x776AF4u;
            goto label_776af4;
        }
    }
    ctx->pc = 0x776AECu;
    // 0x776aec: 0xc1dda82  jal         func_776A08
    ctx->pc = 0x776AECu;
    SET_GPR_U32(ctx, 31, 0x776AF4u);
    ctx->pc = 0x776A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776A08u, 0x776AECu, 0x776AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776AF4u;
label_776af4:
    // 0x776af4: 0x2e02010f  sltiu       $v0, $s0, 0x10F
    ctx->pc = 0x776af4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)271) ? 1 : 0);
    // 0x776af8: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x776AF8u;
    {
        const bool branch_taken_0x776af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x776af8) {
            ctx->pc = 0x776AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x776AF8u;
            // 0x776afc: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x776AD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_776ad8;
        }
    }
    ctx->pc = 0x776B00u;
    // 0x776b00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x776b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x776b04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x776b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x776b08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x776b08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x776b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x776b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x776b10: 0x3e00008  jr          $ra
    ctx->pc = 0x776B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776B10u;
        // 0x776b14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776B18u;
}
