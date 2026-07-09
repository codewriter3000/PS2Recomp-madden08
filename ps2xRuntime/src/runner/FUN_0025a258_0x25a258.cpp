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

// Function: FUN_0025a258
// Address: 0x25a258 - 0x25a2d8
void FUN_0025a258_0x25a258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025a258_0x25a258");
#endif

    switch (ctx->pc) {
        case 0x25a298u: goto label_25a298;
        case 0x25a2b8u: goto label_25a2b8;
        case 0x25a2c0u: goto label_25a2c0;
        default: break;
    }

    ctx->pc = 0x25a258u;

    // 0x25a258: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25a258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25a25c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x25a25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x25a260: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25a260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25a264: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25a264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25a268: 0x8f83e7bc  lw          $v1, -0x1844($gp)
    ctx->pc = 0x25a268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a26c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a26cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a270: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25a270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25a274: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a278: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25a278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25a27c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25a27cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a280: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x25a280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x25a284: 0x24a55ba8  addiu       $a1, $a1, 0x5BA8
    ctx->pc = 0x25a284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23464));
    // 0x25a288: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x25a288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a28c: 0xa4700004  sh          $s0, 0x4($v1)
    ctx->pc = 0x25a28cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x25a290: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A290u;
    SET_GPR_U32(ctx, 31, 0x25A298u);
    ctx->pc = 0x25A294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A290u;
    // 0x25a294: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A290u, 0x25A298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A298u;
label_25a298:
    // 0x25a298: 0x8f83e7bc  lw          $v1, -0x1844($gp)
    ctx->pc = 0x25a298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a29c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a29cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a2a0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x25a2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a2a4: 0x24a55bc8  addiu       $a1, $a1, 0x5BC8
    ctx->pc = 0x25a2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23496));
    // 0x25a2a8: 0x8c680018  lw          $t0, 0x18($v1)
    ctx->pc = 0x25a2a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x25a2ac: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x25a2acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x25a2b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A2B0u;
    SET_GPR_U32(ctx, 31, 0x25A2B8u);
    ctx->pc = 0x25A2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2B0u;
    // 0x25a2b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A2B0u, 0x25A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2B8u;
label_25a2b8:
    // 0x25a2b8: 0xc096888  jal         func_25A220
    ctx->pc = 0x25A2B8u;
    SET_GPR_U32(ctx, 31, 0x25A2C0u);
    ctx->pc = 0x25A2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2B8u;
    // 0x25a2bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A220u, 0x25A2B8u, 0x25A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2C0u;
label_25a2c0:
    // 0x25a2c0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x25a2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25a2c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25a2c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a2c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25a2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a2cc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x25a2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25a2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x25A2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2D0u;
        // 0x25a2d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A2D8u;
}
