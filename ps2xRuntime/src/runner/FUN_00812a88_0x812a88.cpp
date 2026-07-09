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

// Function: FUN_00812a88
// Address: 0x812a88 - 0x812b00
void FUN_00812a88_0x812a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00812a88_0x812a88");
#endif

    switch (ctx->pc) {
        case 0x812aa0u: goto label_812aa0;
        default: break;
    }

    ctx->pc = 0x812a88u;

    // 0x812a88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x812a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x812a8c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x812a8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812a90: 0x14c00014  bnez        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x812A90u;
    {
        const bool branch_taken_0x812a90 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x812A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812A90u;
        // 0x812a94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812a90) {
            ctx->pc = 0x812AE4u;
            goto label_812ae4;
        }
    }
    ctx->pc = 0x812A98u;
    // 0x812a98: 0xc1ed1a6  jal         func_7B4698
    ctx->pc = 0x812A98u;
    SET_GPR_U32(ctx, 31, 0x812AA0u);
    ctx->pc = 0x812A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812A98u;
    // 0x812a9c: 0x8f8420a0  lw          $a0, 0x20A0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4698u, 0x812A98u, 0x812AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812AA0u;
label_812aa0:
    // 0x812aa0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x812aa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812aa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x812aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x812aa8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x812aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x812aac: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x812aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x812ab0: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x812ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x812ab4: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x812ab4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x812ab8: 0xa0c30028  sb          $v1, 0x28($a2)
    ctx->pc = 0x812ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 40), (uint8_t)GPR_U32(ctx, 3));
    // 0x812abc: 0xa0c40029  sb          $a0, 0x29($a2)
    ctx->pc = 0x812abcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 41), (uint8_t)GPR_U32(ctx, 4));
    // 0x812ac0: 0xa4c5002c  sh          $a1, 0x2C($a2)
    ctx->pc = 0x812ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 44), (uint16_t)GPR_U32(ctx, 5));
    // 0x812ac4: 0xa4c00002  sh          $zero, 0x2($a2)
    ctx->pc = 0x812ac4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x812ac8: 0xa4c0002a  sh          $zero, 0x2A($a2)
    ctx->pc = 0x812ac8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 42), (uint16_t)GPR_U32(ctx, 0));
    // 0x812acc: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x812accu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x812ad0: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x812ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x812ad4: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x812ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x812ad8: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x812ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x812adc: 0xa4c00014  sh          $zero, 0x14($a2)
    ctx->pc = 0x812adcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x812ae0: 0xa4c00016  sh          $zero, 0x16($a2)
    ctx->pc = 0x812ae0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 22), (uint16_t)GPR_U32(ctx, 0));
label_812ae4:
    // 0x812ae4: 0x94c30002  lhu         $v1, 0x2($a2)
    ctx->pc = 0x812ae4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x812ae8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x812ae8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x812aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x812af0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x812af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x812af4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x812af4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x812af8: 0x3e00008  jr          $ra
    ctx->pc = 0x812AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812AF8u;
        // 0x812afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x812B00u;
}
