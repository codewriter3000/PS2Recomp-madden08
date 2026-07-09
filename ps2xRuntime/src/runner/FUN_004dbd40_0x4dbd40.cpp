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

// Function: FUN_004dbd40
// Address: 0x4dbd40 - 0x4dbd8c
void FUN_004dbd40_0x4dbd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004dbd40_0x4dbd40");
#endif

    switch (ctx->pc) {
        case 0x4dbd7cu: goto label_4dbd7c;
        default: break;
    }

    ctx->pc = 0x4dbd40u;

    // 0x4dbd40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4dbd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4dbd44: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4dbd44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbd48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4dbd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4dbd4c: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4dbd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4dbd50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dbd50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dbd54: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4dbd54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4dbd58: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x4dbd58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbd5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4dbd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x4dbd60: 0x240700b6  addiu       $a3, $zero, 0xB6
    ctx->pc = 0x4dbd60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x4dbd64: 0x8c440324  lw          $a0, 0x324($v0)
    ctx->pc = 0x4dbd64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    // 0x4dbd68: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4dbd68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4dbd6c: 0x8c46032c  lw          $a2, 0x32C($v0)
    ctx->pc = 0x4dbd6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 812)));
    // 0x4dbd70: 0x8c450328  lw          $a1, 0x328($v0)
    ctx->pc = 0x4dbd70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 808)));
    // 0x4dbd74: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4DBD74u;
    SET_GPR_U32(ctx, 31, 0x4DBD7Cu);
    ctx->pc = 0x4DBD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBD74u;
    // 0x4dbd78: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4DBD74u, 0x4DBD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBD7Cu;
label_4dbd7c:
    // 0x4dbd7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4dbd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4dbd80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4dbd80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbd84: 0x3e00008  jr          $ra
    ctx->pc = 0x4DBD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DBD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBD84u;
        // 0x4dbd88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DBD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DBD8Cu;
}
