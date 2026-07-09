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

// Function: sub_00799D00
// Address: 0x799d00 - 0x799dc0
void sub_00799D00_0x799d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00799D00_0x799d00");
#endif

    switch (ctx->pc) {
        case 0x799d20u: goto label_799d20;
        case 0x799d98u: goto label_799d98;
        default: break;
    }

    ctx->pc = 0x799d00u;

    // 0x799d00: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x799d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x799d04: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x799d04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799d08: 0x3442d400  ori         $v0, $v0, 0xD400
    ctx->pc = 0x799d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
    // 0x799d0c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x799d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x799d10: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x799d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x799d14: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x799D14u;
    {
        const bool branch_taken_0x799d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x799D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799D14u;
        // 0x799d18: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799d14) {
            ctx->pc = 0x799D3Cu;
            goto label_799d3c;
        }
    }
    ctx->pc = 0x799D1Cu;
    // 0x799d1c: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x799d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
label_799d20:
    // 0x799d20: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x799d20u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x799d24: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x799d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x799d28: 0x0  nop
    ctx->pc = 0x799d28u;
    // NOP
    // 0x799d2c: 0x0  nop
    ctx->pc = 0x799d2cu;
    // NOP
    // 0x799d30: 0x0  nop
    ctx->pc = 0x799d30u;
    // NOP
    // 0x799d34: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x799D34u;
    {
        const bool branch_taken_0x799d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799d34) {
            ctx->pc = 0x799D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799d20;
        }
    }
    ctx->pc = 0x799D3Cu;
label_799d3c:
    // 0x799d3c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x799d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x799d40: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x799d40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x799d44: 0x3442d410  ori         $v0, $v0, 0xD410
    ctx->pc = 0x799d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54288);
    // 0x799d48: 0x3484d480  ori         $a0, $a0, 0xD480
    ctx->pc = 0x799d48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)54400);
    // 0x799d4c: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x799d4cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 8)); // MMIO: 0x10000000
    // 0x799d50: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x799d50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x799d54: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x799d54u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x799d58: 0x3463d420  ori         $v1, $v1, 0xD420
    ctx->pc = 0x799d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54304);
    // 0x799d5c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x799d5cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 6)); // MMIO: 0x10000000
    // 0x799d60: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x799d60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x799d64: 0x3484d400  ori         $a0, $a0, 0xD400
    ctx->pc = 0x799d64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)54272);
    // 0x799d68: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x799d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x799d6c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x799d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x799d70: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x799d70u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x799d74: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x799d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x799d78: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x799D78u;
    {
        const bool branch_taken_0x799d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x799d78) {
            ctx->pc = 0x799DB4u;
            goto label_799db4;
        }
    }
    ctx->pc = 0x799D80u;
    // 0x799d80: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x799d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x799d84: 0x8c42d400  lw          $v0, -0x2C00($v0)
    ctx->pc = 0x799d84u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x1000D400u)); // MMIO: 0x1000d400
    // 0x799d88: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x799d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x799d8c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x799D8Cu;
    {
        const bool branch_taken_0x799d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799D8Cu;
        // 0x799d90: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799d8c) {
            ctx->pc = 0x799DB4u;
            goto label_799db4;
        }
    }
    ctx->pc = 0x799D94u;
    // 0x799d94: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x799d94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
label_799d98:
    // 0x799d98: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x799d98u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x799d9c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x799d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x799da0: 0x0  nop
    ctx->pc = 0x799da0u;
    // NOP
    // 0x799da4: 0x0  nop
    ctx->pc = 0x799da4u;
    // NOP
    // 0x799da8: 0x0  nop
    ctx->pc = 0x799da8u;
    // NOP
    // 0x799dac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x799DACu;
    {
        const bool branch_taken_0x799dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799dac) {
            ctx->pc = 0x799D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799d98;
        }
    }
    ctx->pc = 0x799DB4u;
label_799db4:
    // 0x799db4: 0x3e00008  jr          $ra
    ctx->pc = 0x799DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799DBCu;
    // 0x799dbc: 0x0  nop
    ctx->pc = 0x799dbcu;
    // NOP
}
