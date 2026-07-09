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

// Function: FUN_00238e90
// Address: 0x238e90 - 0x238f18
void FUN_00238e90_0x238e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00238e90_0x238e90");
#endif

    switch (ctx->pc) {
        case 0x238ef8u: goto label_238ef8;
        default: break;
    }

    ctx->pc = 0x238e90u;

    // 0x238e90: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x238e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x238e94: 0x90a52e84  lbu         $a1, 0x2E84($a1)
    ctx->pc = 0x238e94u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x912E84u));
    // 0x238e98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x238e9c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x238e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x238ea0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x238ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x238ea4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x238ea4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ea8: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x238ea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x238eac: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x238EACu;
    {
        const bool branch_taken_0x238eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238EACu;
        // 0x238eb0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238eac) {
            ctx->pc = 0x238F08u;
            goto label_238f08;
        }
    }
    ctx->pc = 0x238EB4u;
    // 0x238eb4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x238eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x238eb8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x238eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x238ebc: 0x24429ee0  addiu       $v0, $v0, -0x6120
    ctx->pc = 0x238ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942432));
    // 0x238ec0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x238ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238ec4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x238ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x238ec8: 0x800008  jr          $a0
    ctx->pc = 0x238EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x238ED0u: goto label_238ed0;
            case 0x238ED8u: goto label_238ed8;
            case 0x238F08u: goto label_238f08;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238EC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x238ED0u;
label_238ed0:
    // 0x238ed0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x238ED0u;
    {
        const bool branch_taken_0x238ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238ED0u;
        // 0x238ed4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238ed0) {
            ctx->pc = 0x238F0Cu;
            goto label_238f0c;
        }
    }
    ctx->pc = 0x238ED8u;
label_238ed8:
    // 0x238ed8: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x238ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x238edc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x238edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x238ee0: 0x24c60608  addiu       $a2, $a2, 0x608
    ctx->pc = 0x238ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1544));
    // 0x238ee4: 0x24a59eb8  addiu       $a1, $a1, -0x6148
    ctx->pc = 0x238ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942392));
    // 0x238ee8: 0xa4c70004  sh          $a3, 0x4($a2)
    ctx->pc = 0x238ee8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x94060Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x94060Cu, _value); } while (0);
    // 0x238eec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ef0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x238EF0u;
    SET_GPR_U32(ctx, 31, 0x238EF8u);
    ctx->pc = 0x238EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238EF0u;
    // 0x238ef4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x238EF0u, 0x238EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238EF8u;
label_238ef8:
    // 0x238ef8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x238ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238efc: 0x386303f1  xori        $v1, $v1, 0x3F1
    ctx->pc = 0x238efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1009);
    // 0x238f00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x238F00u;
    {
        const bool branch_taken_0x238f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F00u;
        // 0x238f04: 0x2c620001  sltiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x238f00) {
            ctx->pc = 0x238F0Cu;
            goto label_238f0c;
        }
    }
    ctx->pc = 0x238F08u;
label_238f08:
    // 0x238f08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x238f08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_238f0c:
    // 0x238f0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x238f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238f10: 0x3e00008  jr          $ra
    ctx->pc = 0x238F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F10u;
        // 0x238f14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238F18u;
}
