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

// Function: FUN_00272f38
// Address: 0x272f38 - 0x272fc8
void FUN_00272f38_0x272f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00272f38_0x272f38");
#endif

    switch (ctx->pc) {
        case 0x272f54u: goto label_272f54;
        default: break;
    }

    ctx->pc = 0x272f38u;

    // 0x272f38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x272f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x272f3c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x272f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x272f40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x272f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272f44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x272f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x272f48: 0x24a5e6d0  addiu       $a1, $a1, -0x1930
    ctx->pc = 0x272f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960848));
    // 0x272f4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x272F4Cu;
    SET_GPR_U32(ctx, 31, 0x272F54u);
    ctx->pc = 0x272F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272F4Cu;
    // 0x272f50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x272F4Cu, 0x272F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272F54u;
label_272f54:
    // 0x272f54: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x272f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x272f58: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x272f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x272f5c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x272f5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272f60: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x272F60u;
    {
        const bool branch_taken_0x272f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272F60u;
        // 0x272f64: 0xaf84efd4  sw          $a0, -0x102C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963156), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272f60) {
            ctx->pc = 0x272FA0u;
            goto label_272fa0;
        }
    }
    ctx->pc = 0x272F68u;
    // 0x272f68: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x272f68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x272f6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x272F6Cu;
    {
        const bool branch_taken_0x272f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272F6Cu;
        // 0x272f70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272f6c) {
            ctx->pc = 0x272F84u;
            goto label_272f84;
        }
    }
    ctx->pc = 0x272F74u;
    // 0x272f74: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272F74u;
    {
        const bool branch_taken_0x272f74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272F74u;
        // 0x272f78: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272f74) {
            ctx->pc = 0x272FA0u;
            goto label_272fa0;
        }
    }
    ctx->pc = 0x272F7Cu;
    // 0x272f7c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x272F7Cu;
    {
        const bool branch_taken_0x272f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272F7Cu;
        // 0x272f80: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272f7c) {
            ctx->pc = 0x272FC0u;
            goto label_272fc0;
        }
    }
    ctx->pc = 0x272F84u;
label_272f84:
    // 0x272f84: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x272f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x272f88: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x272F88u;
    {
        const bool branch_taken_0x272f88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272F88u;
        // 0x272f8c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272f88) {
            ctx->pc = 0x272FA8u;
            goto label_272fa8;
        }
    }
    ctx->pc = 0x272F90u;
    // 0x272f90: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x272F90u;
    {
        const bool branch_taken_0x272f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272F90u;
        // 0x272f94: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272f90) {
            ctx->pc = 0x272FB0u;
            goto label_272fb0;
        }
    }
    ctx->pc = 0x272F98u;
    // 0x272f98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x272F98u;
    {
        const bool branch_taken_0x272f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272F98u;
        // 0x272f9c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272f98) {
            ctx->pc = 0x272FC0u;
            goto label_272fc0;
        }
    }
    ctx->pc = 0x272FA0u;
label_272fa0:
    // 0x272fa0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x272FA0u;
    {
        const bool branch_taken_0x272fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272FA0u;
        // 0x272fa4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272fa0) {
            ctx->pc = 0x272FB8u;
            goto label_272fb8;
        }
    }
    ctx->pc = 0x272FA8u;
label_272fa8:
    // 0x272fa8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x272FA8u;
    {
        const bool branch_taken_0x272fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272FA8u;
        // 0x272fac: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272fa8) {
            ctx->pc = 0x272FB8u;
            goto label_272fb8;
        }
    }
    ctx->pc = 0x272FB0u;
label_272fb0:
    // 0x272fb0: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x272fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x272fb4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x272fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_272fb8:
    // 0x272fb8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x272fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x272fbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x272fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_272fc0:
    // 0x272fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x272FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272FC0u;
        // 0x272fc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x272FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272FC8u;
}
