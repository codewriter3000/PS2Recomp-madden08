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

// Function: FUN_006f9e58
// Address: 0x6f9e58 - 0x6f9eac
void FUN_006f9e58_0x6f9e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9e58_0x6f9e58");
#endif

    switch (ctx->pc) {
        case 0x6f9e58u: goto label_6f9e58;
        case 0x6f9e5cu: goto label_6f9e5c;
        case 0x6f9e60u: goto label_6f9e60;
        case 0x6f9e64u: goto label_6f9e64;
        case 0x6f9e68u: goto label_6f9e68;
        case 0x6f9e6cu: goto label_6f9e6c;
        case 0x6f9e70u: goto label_6f9e70;
        case 0x6f9e74u: goto label_6f9e74;
        case 0x6f9e78u: goto label_6f9e78;
        case 0x6f9e7cu: goto label_6f9e7c;
        case 0x6f9e80u: goto label_6f9e80;
        case 0x6f9e84u: goto label_6f9e84;
        case 0x6f9e88u: goto label_6f9e88;
        case 0x6f9e8cu: goto label_6f9e8c;
        case 0x6f9e90u: goto label_6f9e90;
        case 0x6f9e94u: goto label_6f9e94;
        case 0x6f9e98u: goto label_6f9e98;
        case 0x6f9e9cu: goto label_6f9e9c;
        case 0x6f9ea0u: goto label_6f9ea0;
        case 0x6f9ea4u: goto label_6f9ea4;
        case 0x6f9ea8u: goto label_6f9ea8;
        default: break;
    }

    ctx->pc = 0x6f9e58u;

label_6f9e58:
    // 0x6f9e58: 0x8f86c7fc  lw          $a2, -0x3804($gp)
    ctx->pc = 0x6f9e58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9e5c:
    // 0x6f9e5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9e5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9e60:
    // 0x6f9e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9e64:
    // 0x6f9e64: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f9e64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6f9e68:
    // 0x6f9e68: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6f9e68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_6f9e6c:
    // 0x6f9e6c: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x6f9e6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9e70:
    // 0x6f9e70: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6f9e74:
    if (ctx->pc == 0x6F9E74u) {
        ctx->pc = 0x6F9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E70u;
        // 0x6f9e74: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9E78u;
        goto label_6f9e78;
    }
    ctx->pc = 0x6F9E70u;
    {
        const bool branch_taken_0x6f9e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E70u;
        // 0x6f9e74: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9e70) {
            ctx->pc = 0x6F9E9Cu;
            goto label_6f9e9c;
        }
    }
    ctx->pc = 0x6F9E78u;
label_6f9e78:
    // 0x6f9e78: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9e7c:
    // 0x6f9e7c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6f9e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6f9e80:
    // 0x6f9e80: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9e84:
    // 0x6f9e84: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6f9e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6f9e88:
    // 0x6f9e88: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6f9e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6f9e8c:
    // 0x6f9e8c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6f9e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6f9e90:
    // 0x6f9e90: 0x40f809  jalr        $v0
label_6f9e94:
    if (ctx->pc == 0x6F9E94u) {
        ctx->pc = 0x6F9E98u;
        goto label_6f9e98;
    }
    ctx->pc = 0x6F9E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9E98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9E90u, 0x6F9E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9E98u;
label_6f9e98:
    // 0x6f9e98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f9e98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f9e9c:
    // 0x6f9e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9ea0:
    // 0x6f9ea0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f9ea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6f9ea4:
    // 0x6f9ea4: 0x3e00008  jr          $ra
label_6f9ea8:
    if (ctx->pc == 0x6F9EA8u) {
        ctx->pc = 0x6F9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EA4u;
        // 0x6f9ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9EACu;
        goto label_fallthrough_0x6f9ea4;
    }
    ctx->pc = 0x6F9EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EA4u;
        // 0x6f9ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9ea4:
    ctx->pc = 0x6F9EACu;
}
