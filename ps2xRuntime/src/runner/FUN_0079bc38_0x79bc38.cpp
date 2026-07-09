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

// Function: FUN_0079bc38
// Address: 0x79bc38 - 0x79bc80
void FUN_0079bc38_0x79bc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079bc38_0x79bc38");
#endif

    switch (ctx->pc) {
        case 0x79bc70u: goto label_79bc70;
        default: break;
    }

    ctx->pc = 0x79bc38u;

    // 0x79bc38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79bc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79bc3c: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79bc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79bc40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79bc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79bc44: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x79bc44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bc48: 0x2463bba8  addiu       $v1, $v1, -0x4458
    ctx->pc = 0x79bc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949800));
    // 0x79bc4c: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x79bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x79bc50: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x79bc50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x79bc54: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x79bc54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x79bc58: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x79bc58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x79bc5c: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x79bc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x79bc60: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x79bc60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x79bc64: 0xa040001b  sb          $zero, 0x1B($v0)
    ctx->pc = 0x79bc64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x79bc68: 0xc1e7092  jal         func_79C248
    ctx->pc = 0x79BC68u;
    SET_GPR_U32(ctx, 31, 0x79BC70u);
    ctx->pc = 0x79BC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BC68u;
    // 0x79bc6c: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C248u, 0x79BC68u, 0x79BC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79BC70u;
label_79bc70:
    // 0x79bc70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79bc70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79bc74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79bc74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bc78: 0x3e00008  jr          $ra
    ctx->pc = 0x79BC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BC78u;
        // 0x79bc7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BC80u;
}
