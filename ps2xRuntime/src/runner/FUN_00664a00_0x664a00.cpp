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

// Function: FUN_00664a00
// Address: 0x664a00 - 0x664a48
void FUN_00664a00_0x664a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00664a00_0x664a00");
#endif

    switch (ctx->pc) {
        case 0x664a3cu: goto label_664a3c;
        default: break;
    }

    ctx->pc = 0x664a00u;

    // 0x664a00: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x664a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x664a04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x664a04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x664a08: 0x823018  mult        $a2, $a0, $v0
    ctx->pc = 0x664a08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x664a0c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x664a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x664a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x664a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x664a14: 0x24631c60  addiu       $v1, $v1, 0x1C60
    ctx->pc = 0x664a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7264));
    // 0x664a18: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x664a18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x664a1c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x664a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664a20: 0x24e7a230  addiu       $a3, $a3, -0x5DD0
    ctx->pc = 0x664a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943280));
    // 0x664a24: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x664a24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x664a28: 0x90c20008  lbu         $v0, 0x8($a2)
    ctx->pc = 0x664a28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x664a2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x664a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x664a30: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x664a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x664a34: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x664A34u;
    SET_GPR_U32(ctx, 31, 0x664A3Cu);
    ctx->pc = 0x664A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664A34u;
    // 0x664a38: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x664A34u, 0x664A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664A3Cu;
label_664a3c:
    // 0x664a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x664a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x664a40: 0x3e00008  jr          $ra
    ctx->pc = 0x664A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664A40u;
        // 0x664a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664A48u;
}
