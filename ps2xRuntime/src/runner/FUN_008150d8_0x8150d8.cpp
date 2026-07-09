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

// Function: FUN_008150d8
// Address: 0x8150d8 - 0x815128
void FUN_008150d8_0x8150d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008150d8_0x8150d8");
#endif

    switch (ctx->pc) {
        case 0x81511cu: goto label_81511c;
        default: break;
    }

    ctx->pc = 0x8150d8u;

    // 0x8150d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8150d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8150dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8150dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8150e0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x8150e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8150e4: 0x1045000e  beq         $v0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x8150E4u;
    {
        const bool branch_taken_0x8150e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x8150E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8150E4u;
        // 0x8150e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8150e4) {
            ctx->pc = 0x815120u;
            goto label_815120;
        }
    }
    ctx->pc = 0x8150ECu;
    // 0x8150ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8150ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x8150f0: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x8150f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x8150f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8150f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8150f8: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x8150f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x8150fc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8150FCu;
    {
        const bool branch_taken_0x8150fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x815100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8150FCu;
        // 0x815100: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8150fc) {
            ctx->pc = 0x815110u;
            goto label_815110;
        }
    }
    ctx->pc = 0x815104u;
    // 0x815104: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x815104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x815108: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x815108u;
    {
        const bool branch_taken_0x815108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815108u;
        // 0x81510c: 0xac820010  sw          $v0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815108) {
            ctx->pc = 0x815114u;
            goto label_815114;
        }
    }
    ctx->pc = 0x815110u;
label_815110:
    // 0x815110: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x815110u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
label_815114:
    // 0x815114: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x815114u;
    SET_GPR_U32(ctx, 31, 0x81511Cu);
    ctx->pc = 0x815118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815114u;
    // 0x815118: 0x24050411  addiu       $a1, $zero, 0x411 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1041));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x815114u, 0x81511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81511Cu;
label_81511c:
    // 0x81511c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81511cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_815120:
    // 0x815120: 0x3e00008  jr          $ra
    ctx->pc = 0x815120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815120u;
        // 0x815124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815128u;
}
