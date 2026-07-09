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

// Function: sub_00799DC0
// Address: 0x799dc0 - 0x799e80
void sub_00799DC0_0x799dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00799DC0_0x799dc0");
#endif

    switch (ctx->pc) {
        case 0x799de0u: goto label_799de0;
        case 0x799e58u: goto label_799e58;
        default: break;
    }

    ctx->pc = 0x799dc0u;

    // 0x799dc0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x799dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x799dc4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x799dc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799dc8: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x799dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x799dcc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x799dccu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x799dd0: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x799dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x799dd4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x799DD4u;
    {
        const bool branch_taken_0x799dd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x799DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799DD4u;
        // 0x799dd8: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799dd4) {
            ctx->pc = 0x799DFCu;
            goto label_799dfc;
        }
    }
    ctx->pc = 0x799DDCu;
    // 0x799ddc: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x799ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
label_799de0:
    // 0x799de0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x799de0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x799de4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x799de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x799de8: 0x0  nop
    ctx->pc = 0x799de8u;
    // NOP
    // 0x799dec: 0x0  nop
    ctx->pc = 0x799decu;
    // NOP
    // 0x799df0: 0x0  nop
    ctx->pc = 0x799df0u;
    // NOP
    // 0x799df4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x799DF4u;
    {
        const bool branch_taken_0x799df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799df4) {
            ctx->pc = 0x799DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799de0;
        }
    }
    ctx->pc = 0x799DFCu;
label_799dfc:
    // 0x799dfc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x799dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x799e00: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x799e00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x799e04: 0x3442d010  ori         $v0, $v0, 0xD010
    ctx->pc = 0x799e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53264);
    // 0x799e08: 0x3484d080  ori         $a0, $a0, 0xD080
    ctx->pc = 0x799e08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)53376);
    // 0x799e0c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x799e0cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x799e10: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x799e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x799e14: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x799e14u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 8)); // MMIO: 0x10000000
    // 0x799e18: 0x3463d020  ori         $v1, $v1, 0xD020
    ctx->pc = 0x799e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53280);
    // 0x799e1c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x799e1cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 6)); // MMIO: 0x10000000
    // 0x799e20: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x799e20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x799e24: 0x3484d000  ori         $a0, $a0, 0xD000
    ctx->pc = 0x799e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)53248);
    // 0x799e28: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x799e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x799e2c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x799e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x799e30: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x799e30u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x799e34: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x799e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x799e38: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x799E38u;
    {
        const bool branch_taken_0x799e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x799e38) {
            ctx->pc = 0x799E74u;
            goto label_799e74;
        }
    }
    ctx->pc = 0x799E40u;
    // 0x799e40: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x799e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x799e44: 0x8c42d000  lw          $v0, -0x3000($v0)
    ctx->pc = 0x799e44u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x1000D000u)); // MMIO: 0x1000d000
    // 0x799e48: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x799e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x799e4c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x799E4Cu;
    {
        const bool branch_taken_0x799e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799E4Cu;
        // 0x799e50: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799e4c) {
            ctx->pc = 0x799E74u;
            goto label_799e74;
        }
    }
    ctx->pc = 0x799E54u;
    // 0x799e54: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x799e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
label_799e58:
    // 0x799e58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x799e58u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x799e5c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x799e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x799e60: 0x0  nop
    ctx->pc = 0x799e60u;
    // NOP
    // 0x799e64: 0x0  nop
    ctx->pc = 0x799e64u;
    // NOP
    // 0x799e68: 0x0  nop
    ctx->pc = 0x799e68u;
    // NOP
    // 0x799e6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x799E6Cu;
    {
        const bool branch_taken_0x799e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799e6c) {
            ctx->pc = 0x799E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799e58;
        }
    }
    ctx->pc = 0x799E74u;
label_799e74:
    // 0x799e74: 0x3e00008  jr          $ra
    ctx->pc = 0x799E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799E7Cu;
    // 0x799e7c: 0x0  nop
    ctx->pc = 0x799e7cu;
    // NOP
}
