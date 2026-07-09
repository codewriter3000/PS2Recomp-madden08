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

// Function: FUN_006a3268
// Address: 0x6a3268 - 0x6a32b0
void FUN_006a3268_0x6a3268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3268_0x6a3268");
#endif

    switch (ctx->pc) {
        case 0x6a3294u: goto label_6a3294;
        default: break;
    }

    ctx->pc = 0x6a3268u;

    // 0x6a3268: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a3268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a326c: 0x9382b3d2  lbu         $v0, -0x4C2E($gp)
    ctx->pc = 0x6a326cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947794)));
    // 0x6a3270: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6A3270u;
    {
        const bool branch_taken_0x6a3270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3270u;
        // 0x6a3274: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3270) {
            ctx->pc = 0x6A32A4u;
            goto label_6a32a4;
        }
    }
    ctx->pc = 0x6A3278u;
    // 0x6a3278: 0x3c06006a  lui         $a2, 0x6A
    ctx->pc = 0x6a3278u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)106 << 16));
    // 0x6a327c: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x6a327cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x6a3280: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x6a3280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x6a3284: 0x24c63238  addiu       $a2, $a2, 0x3238
    ctx->pc = 0x6a3284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12856));
    // 0x6a3288: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x6a3288u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    // 0x6a328c: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x6A328Cu;
    SET_GPR_U32(ctx, 31, 0x6A3294u);
    ctx->pc = 0x6A3290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A328Cu;
    // 0x6a3290: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x6A328Cu, 0x6A3294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3294u;
label_6a3294:
    // 0x6a3294: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A3294u;
    {
        const bool branch_taken_0x6a3294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A3298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3294u;
        // 0x6a3298: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3294) {
            ctx->pc = 0x6A32A8u;
            goto label_6a32a8;
        }
    }
    ctx->pc = 0x6A329Cu;
    // 0x6a329c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a329cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a32a0: 0xa382b3d2  sb          $v0, -0x4C2E($gp)
    ctx->pc = 0x6a32a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947794), (uint8_t)GPR_U32(ctx, 2));
label_6a32a4:
    // 0x6a32a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a32a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a32a8:
    // 0x6a32a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A32A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A32A8u;
        // 0x6a32ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A32A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A32B0u;
}
