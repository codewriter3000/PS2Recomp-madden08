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

// Function: FUN_005e1e80
// Address: 0x5e1e80 - 0x5e1f48
void FUN_005e1e80_0x5e1e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1e80_0x5e1e80");
#endif

    switch (ctx->pc) {
        case 0x5e1ed0u: goto label_5e1ed0;
        default: break;
    }

    ctx->pc = 0x5e1e80u;

    // 0x5e1e80: 0x8f889a2c  lw          $t0, -0x65D4($gp)
    ctx->pc = 0x5e1e80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941228)));
    // 0x5e1e84: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5e1e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5e1e88: 0x244cf158  addiu       $t4, $v0, -0xEA8
    ctx->pc = 0x5e1e88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963544));
    // 0x5e1e8c: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x5e1e8cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1e90: 0x81900  sll         $v1, $t0, 4
    ctx->pc = 0x5e1e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x5e1e94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5e1e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5e1e98: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x5e1e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x5e1e9c: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x5e1e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x5e1ea0: 0xa062000c  sb          $v0, 0xC($v1)
    ctx->pc = 0x5e1ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x5e1ea4: 0x75603  sra         $t2, $a3, 24
    ctx->pc = 0x5e1ea4u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 7), 24));
    // 0x5e1ea8: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x5e1ea8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1eac: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x5e1eacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1eb0: 0x29020117  slti        $v0, $t0, 0x117
    ctx->pc = 0x5e1eb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)279) ? 1 : 0);
    // 0x5e1eb4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5E1EB4u;
    {
        const bool branch_taken_0x5e1eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1EB4u;
        // 0x5e1eb8: 0xc0682d  daddu       $t5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1eb4) {
            ctx->pc = 0x5E1F40u;
            goto label_5e1f40;
        }
    }
    ctx->pc = 0x5E1EBCu;
    // 0x5e1ebc: 0x1900000f  blez        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x5E1EBCu;
    {
        const bool branch_taken_0x5e1ebc = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x5E1EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1EBCu;
        // 0x5e1ec0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1ebc) {
            ctx->pc = 0x5E1EFCu;
            goto label_5e1efc;
        }
    }
    ctx->pc = 0x5E1EC4u;
    // 0x5e1ec4: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x5e1ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1ec8: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x5e1ec8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1ecc: 0x0  nop
    ctx->pc = 0x5e1eccu;
    // NOP
label_5e1ed0:
    // 0x5e1ed0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x5e1ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5e1ed4: 0x144b0007  bne         $v0, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E1ED4u;
    {
        const bool branch_taken_0x5e1ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        ctx->pc = 0x5E1ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1ED4u;
        // 0x5e1ed8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1ed4) {
            ctx->pc = 0x5E1EF4u;
            goto label_5e1ef4;
        }
    }
    ctx->pc = 0x5E1EDCu;
    // 0x5e1edc: 0x8082000c  lb          $v0, 0xC($a0)
    ctx->pc = 0x5e1edcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x5e1ee0: 0x144a0004  bne         $v0, $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E1EE0u;
    {
        const bool branch_taken_0x5e1ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x5e1ee0) {
            ctx->pc = 0x5E1EF4u;
            goto label_5e1ef4;
        }
    }
    ctx->pc = 0x5E1EE8u;
    // 0x5e1ee8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5e1ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5e1eec: 0x491026  xor         $v0, $v0, $t1
    ctx->pc = 0x5e1eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 9));
    // 0x5e1ef0: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x5e1ef0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_5e1ef4:
    // 0x5e1ef4: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5E1EF4u;
    {
        const bool branch_taken_0x5e1ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E1EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1EF4u;
        // 0x5e1ef8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1ef4) {
            ctx->pc = 0x5E1ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e1ed0;
        }
    }
    ctx->pc = 0x5E1EFCu;
label_5e1efc:
    // 0x5e1efc: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5E1EFCu;
    {
        const bool branch_taken_0x5e1efc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1EFCu;
        // 0x5e1f00: 0x8f859a2c  lw          $a1, -0x65D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1efc) {
            ctx->pc = 0x5E1F40u;
            goto label_5e1f40;
        }
    }
    ctx->pc = 0x5E1F04u;
    // 0x5e1f04: 0x25c4f158  addiu       $a0, $t6, -0xEA8
    ctx->pc = 0x5e1f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294963544));
    // 0x5e1f08: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x5e1f08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5e1f0c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x5e1f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x5e1f10: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x5e1f10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5e1f14: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x5e1f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5e1f18: 0xa0ea000c  sb          $t2, 0xC($a3)
    ctx->pc = 0x5e1f18u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 12), (uint8_t)GPR_U32(ctx, 10));
    // 0x5e1f1c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5e1f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5e1f20: 0xaccd0008  sw          $t5, 0x8($a2)
    ctx->pc = 0x5e1f20u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 13));
    // 0x5e1f24: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x5e1f24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1f28: 0xace90000  sw          $t1, 0x0($a3)
    ctx->pc = 0x5e1f28u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 9));
    // 0x5e1f2c: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x5e1f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x5e1f30: 0xac6b0004  sw          $t3, 0x4($v1)
    ctx->pc = 0x5e1f30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 11));
    // 0x5e1f34: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5e1f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5e1f38: 0xa048000c  sb          $t0, 0xC($v0)
    ctx->pc = 0x5e1f38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x5e1f3c: 0xaf859a2c  sw          $a1, -0x65D4($gp)
    ctx->pc = 0x5e1f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941228), GPR_U32(ctx, 5));
label_5e1f40:
    // 0x5e1f40: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1F48u;
}
