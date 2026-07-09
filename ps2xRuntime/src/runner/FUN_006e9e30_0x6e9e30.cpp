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

// Function: FUN_006e9e30
// Address: 0x6e9e30 - 0x6e9e98
void FUN_006e9e30_0x6e9e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e9e30_0x6e9e30");
#endif

    switch (ctx->pc) {
        case 0x6e9e74u: goto label_6e9e74;
        case 0x6e9e8cu: goto label_6e9e8c;
        default: break;
    }

    ctx->pc = 0x6e9e30u;

    // 0x6e9e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e9e34: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6e9e34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6e9e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e9e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e9e3c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6e9e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6e9e40: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E9E40u;
    {
        const bool branch_taken_0x6e9e40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E9E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9E40u;
        // 0x6e9e44: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9e40) {
            ctx->pc = 0x6E9E50u;
            goto label_6e9e50;
        }
    }
    ctx->pc = 0x6E9E48u;
    // 0x6e9e48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6E9E48u;
    {
        const bool branch_taken_0x6e9e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9E48u;
        // 0x6e9e4c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9e48) {
            ctx->pc = 0x6E9E64u;
            goto label_6e9e64;
        }
    }
    ctx->pc = 0x6E9E50u;
label_6e9e50:
    // 0x6e9e50: 0x2ca20017  sltiu       $v0, $a1, 0x17
    ctx->pc = 0x6e9e50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x6e9e54: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E9E54u;
    {
        const bool branch_taken_0x6e9e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E9E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9E54u;
        // 0x6e9e58: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9e54) {
            ctx->pc = 0x6E9E7Cu;
            goto label_6e9e7c;
        }
    }
    ctx->pc = 0x6E9E5Cu;
    // 0x6e9e5c: 0x24a5ffe9  addiu       $a1, $a1, -0x17
    ctx->pc = 0x6e9e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967273));
    // 0x6e9e60: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x6e9e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_6e9e64:
    // 0x6e9e64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e9e64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9e68: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e9e68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9e6c: 0xc1c47ca  jal         func_711F28
    ctx->pc = 0x6E9E6Cu;
    SET_GPR_U32(ctx, 31, 0x6E9E74u);
    ctx->pc = 0x6E9E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9E6Cu;
    // 0x6e9e70: 0x2408007f  addiu       $t0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711F28u, 0x6E9E6Cu, 0x6E9E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9E74u;
label_6e9e74:
    // 0x6e9e74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6E9E74u;
    {
        const bool branch_taken_0x6e9e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9E74u;
        // 0x6e9e78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9e74) {
            ctx->pc = 0x6E9E90u;
            goto label_6e9e90;
        }
    }
    ctx->pc = 0x6E9E7Cu;
label_6e9e7c:
    // 0x6e9e7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e9e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9e80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e9e80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9e84: 0xc1c47ca  jal         func_711F28
    ctx->pc = 0x6E9E84u;
    SET_GPR_U32(ctx, 31, 0x6E9E8Cu);
    ctx->pc = 0x6E9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9E84u;
    // 0x6e9e88: 0x2408007f  addiu       $t0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711F28u, 0x6E9E84u, 0x6E9E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9E8Cu;
label_6e9e8c:
    // 0x6e9e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6e9e90:
    // 0x6e9e90: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9E90u;
        // 0x6e9e94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9E98u;
}
