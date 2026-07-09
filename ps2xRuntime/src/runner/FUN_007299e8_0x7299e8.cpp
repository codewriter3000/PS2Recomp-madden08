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

// Function: FUN_007299e8
// Address: 0x7299e8 - 0x729a60
void FUN_007299e8_0x7299e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007299e8_0x7299e8");
#endif

    switch (ctx->pc) {
        case 0x729a34u: goto label_729a34;
        case 0x729a44u: goto label_729a44;
        case 0x729a54u: goto label_729a54;
        default: break;
    }

    ctx->pc = 0x7299e8u;

    // 0x7299e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7299e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7299ec: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7299ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7299f0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7299f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7299f4: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7299F4u;
    {
        const bool branch_taken_0x7299f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7299F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7299F4u;
        // 0x7299f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7299f4) {
            ctx->pc = 0x729A2Cu;
            goto label_729a2c;
        }
    }
    ctx->pc = 0x7299FCu;
    // 0x7299fc: 0x28820006  slti        $v0, $a0, 0x6
    ctx->pc = 0x7299fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x729a00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x729A00u;
    {
        const bool branch_taken_0x729a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x729A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729A00u;
        // 0x729a04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729a00) {
            ctx->pc = 0x729A18u;
            goto label_729a18;
        }
    }
    ctx->pc = 0x729A08u;
    // 0x729a08: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x729A08u;
    {
        const bool branch_taken_0x729a08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x729a08) {
            ctx->pc = 0x729A3Cu;
            goto label_729a3c;
        }
    }
    ctx->pc = 0x729A10u;
    // 0x729a10: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x729A10u;
    {
        const bool branch_taken_0x729a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x729a10) {
            ctx->pc = 0x729A4Cu;
            goto label_729a4c;
        }
    }
    ctx->pc = 0x729A18u;
label_729a18:
    // 0x729a18: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x729a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x729a1c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x729A1Cu;
    {
        const bool branch_taken_0x729a1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x729a1c) {
            ctx->pc = 0x729A3Cu;
            goto label_729a3c;
        }
    }
    ctx->pc = 0x729A24u;
    // 0x729a24: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x729A24u;
    {
        const bool branch_taken_0x729a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x729a24) {
            ctx->pc = 0x729A4Cu;
            goto label_729a4c;
        }
    }
    ctx->pc = 0x729A2Cu;
label_729a2c:
    // 0x729a2c: 0xc1c8af0  jal         func_722BC0
    ctx->pc = 0x729A2Cu;
    SET_GPR_U32(ctx, 31, 0x729A34u);
    ctx->pc = 0x729A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729A2Cu;
    // 0x729a30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BC0u, 0x729A2Cu, 0x729A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729A34u;
label_729a34:
    // 0x729a34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x729A34u;
    {
        const bool branch_taken_0x729a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729A34u;
        // 0x729a38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729a34) {
            ctx->pc = 0x729A58u;
            goto label_729a58;
        }
    }
    ctx->pc = 0x729A3Cu;
label_729a3c:
    // 0x729a3c: 0xc1c8af0  jal         func_722BC0
    ctx->pc = 0x729A3Cu;
    SET_GPR_U32(ctx, 31, 0x729A44u);
    ctx->pc = 0x729A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729A3Cu;
    // 0x729a40: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BC0u, 0x729A3Cu, 0x729A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729A44u;
label_729a44:
    // 0x729a44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x729A44u;
    {
        const bool branch_taken_0x729a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729A44u;
        // 0x729a48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729a44) {
            ctx->pc = 0x729A58u;
            goto label_729a58;
        }
    }
    ctx->pc = 0x729A4Cu;
label_729a4c:
    // 0x729a4c: 0xc1c8af0  jal         func_722BC0
    ctx->pc = 0x729A4Cu;
    SET_GPR_U32(ctx, 31, 0x729A54u);
    ctx->pc = 0x729A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729A4Cu;
    // 0x729a50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BC0u, 0x729A4Cu, 0x729A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729A54u;
label_729a54:
    // 0x729a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x729a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_729a58:
    // 0x729a58: 0x3e00008  jr          $ra
    ctx->pc = 0x729A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729A58u;
        // 0x729a5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729A60u;
}
