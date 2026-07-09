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

// Function: sub_0036BD58
// Address: 0x36bd58 - 0x36bde8
void sub_0036BD58_0x36bd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036BD58_0x36bd58");
#endif

    switch (ctx->pc) {
        case 0x36bd74u: goto label_36bd74;
        case 0x36bdb0u: goto label_36bdb0;
        case 0x36bdc0u: goto label_36bdc0;
        case 0x36bdc8u: goto label_36bdc8;
        case 0x36bdd8u: goto label_36bdd8;
        default: break;
    }

    ctx->pc = 0x36bd58u;

    // 0x36bd58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36bd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36bd5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36bd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36bd60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36bd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36bd64: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x36bd64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bd68: 0x2442b1e8  addiu       $v0, $v0, -0x4E18
    ctx->pc = 0x36bd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947304));
    // 0x36bd6c: 0xc0dcefc  jal         func_373BF0
    ctx->pc = 0x36BD6Cu;
    SET_GPR_U32(ctx, 31, 0x36BD74u);
    ctx->pc = 0x36BD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BD6Cu;
    // 0x36bd70: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373BF0u, 0x36BD6Cu, 0x36BD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BD74u;
label_36bd74:
    // 0x36bd74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36bd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36bd78: 0x3e00008  jr          $ra
    ctx->pc = 0x36BD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BD78u;
        // 0x36bd7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36BD80u;
    // 0x36bd80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36bd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36bd84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36bd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36bd88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36bd88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bd8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36bd8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x36bd90: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x36bd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x36bd94: 0x26020084  addiu       $v0, $s0, 0x84
    ctx->pc = 0x36bd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x36bd98: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x36bd98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x36bd9c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x36bd9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bda0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x36bda0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x36bda4: 0x2484f4a0  addiu       $a0, $a0, -0xB60
    ctx->pc = 0x36bda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964384));
    // 0x36bda8: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x36BDA8u;
    SET_GPR_U32(ctx, 31, 0x36BDB0u);
    ctx->pc = 0x36BDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BDA8u;
    // 0x36bdac: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x36BDA8u, 0x36BDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BDB0u;
label_36bdb0:
    // 0x36bdb0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x36bdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x36bdb4: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x36bdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x36bdb8: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x36BDB8u;
    SET_GPR_U32(ctx, 31, 0x36BDC0u);
    ctx->pc = 0x36BDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BDB8u;
    // 0x36bdbc: 0x2484f4d8  addiu       $a0, $a0, -0xB28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x36BDB8u, 0x36BDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BDC0u;
label_36bdc0:
    // 0x36bdc0: 0xc0f4a36  jal         func_3D28D8
    ctx->pc = 0x36BDC0u;
    SET_GPR_U32(ctx, 31, 0x36BDC8u);
    ctx->pc = 0x3D28D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D28D8u, 0x36BDC0u, 0x36BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BDC8u;
label_36bdc8:
    // 0x36bdc8: 0x26040044  addiu       $a0, $s0, 0x44
    ctx->pc = 0x36bdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x36bdcc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x36bdccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x36bdd0: 0xc209450  jal         func_825140
    ctx->pc = 0x36BDD0u;
    SET_GPR_U32(ctx, 31, 0x36BDD8u);
    ctx->pc = 0x36BDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BDD0u;
    // 0x36bdd4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825140u, 0x36BDD0u, 0x36BDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BDD8u;
label_36bdd8:
    // 0x36bdd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36bdd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36bddc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36bddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36bde0: 0x3e00008  jr          $ra
    ctx->pc = 0x36BDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BDE0u;
        // 0x36bde4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36BDE8u;
}
