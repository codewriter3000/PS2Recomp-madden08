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

// Function: FUN_006f9c38
// Address: 0x6f9c38 - 0x6f9c88
void FUN_006f9c38_0x6f9c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9c38_0x6f9c38");
#endif

    switch (ctx->pc) {
        case 0x6f9c38u: goto label_6f9c38;
        case 0x6f9c3cu: goto label_6f9c3c;
        case 0x6f9c40u: goto label_6f9c40;
        case 0x6f9c44u: goto label_6f9c44;
        case 0x6f9c48u: goto label_6f9c48;
        case 0x6f9c4cu: goto label_6f9c4c;
        case 0x6f9c50u: goto label_6f9c50;
        case 0x6f9c54u: goto label_6f9c54;
        case 0x6f9c58u: goto label_6f9c58;
        case 0x6f9c5cu: goto label_6f9c5c;
        case 0x6f9c60u: goto label_6f9c60;
        case 0x6f9c64u: goto label_6f9c64;
        case 0x6f9c68u: goto label_6f9c68;
        case 0x6f9c6cu: goto label_6f9c6c;
        case 0x6f9c70u: goto label_6f9c70;
        case 0x6f9c74u: goto label_6f9c74;
        case 0x6f9c78u: goto label_6f9c78;
        case 0x6f9c7cu: goto label_6f9c7c;
        case 0x6f9c80u: goto label_6f9c80;
        case 0x6f9c84u: goto label_6f9c84;
        default: break;
    }

    ctx->pc = 0x6f9c38u;

label_6f9c38:
    // 0x6f9c38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9c3c:
    // 0x6f9c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9c40:
    // 0x6f9c40: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6f9c40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6f9c44:
    // 0x6f9c44: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6f9c44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6f9c48:
    // 0x6f9c48: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6f9c4c:
    if (ctx->pc == 0x6F9C4Cu) {
        ctx->pc = 0x6F9C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C48u;
        // 0x6f9c4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9C50u;
        goto label_6f9c50;
    }
    ctx->pc = 0x6F9C48u;
    {
        const bool branch_taken_0x6f9c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C48u;
        // 0x6f9c4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9c48) {
            ctx->pc = 0x6F9C78u;
            goto label_6f9c78;
        }
    }
    ctx->pc = 0x6F9C50u;
label_6f9c50:
    // 0x6f9c50: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9c54:
    // 0x6f9c54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9c58:
    // 0x6f9c58: 0x2442dbd8  addiu       $v0, $v0, -0x2428
    ctx->pc = 0x6f9c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9c5c:
    // 0x6f9c5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9c60:
    // 0x6f9c60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9c64:
    // 0x6f9c64: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x6f9c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_6f9c68:
    // 0x6f9c68: 0x40f809  jalr        $v0
label_6f9c6c:
    if (ctx->pc == 0x6F9C6Cu) {
        ctx->pc = 0x6F9C70u;
        goto label_6f9c70;
    }
    ctx->pc = 0x6F9C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9C70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9C68u, 0x6F9C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9C70u;
label_6f9c70:
    // 0x6f9c70: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6f9c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_6f9c74:
    // 0x6f9c74: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6f9c74u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6f9c78:
    // 0x6f9c78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9c7c:
    // 0x6f9c7c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6f9c7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6f9c80:
    // 0x6f9c80: 0x3e00008  jr          $ra
label_6f9c84:
    if (ctx->pc == 0x6F9C84u) {
        ctx->pc = 0x6F9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C80u;
        // 0x6f9c84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9C88u;
        goto label_fallthrough_0x6f9c80;
    }
    ctx->pc = 0x6F9C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C80u;
        // 0x6f9c84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9c80:
    ctx->pc = 0x6F9C88u;
}
