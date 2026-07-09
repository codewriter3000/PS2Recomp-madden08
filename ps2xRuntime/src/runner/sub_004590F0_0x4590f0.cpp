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

// Function: sub_004590F0
// Address: 0x4590f0 - 0x4591a0
void sub_004590F0_0x4590f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004590F0_0x4590f0");
#endif

    switch (ctx->pc) {
        case 0x459120u: goto label_459120;
        case 0x459138u: goto label_459138;
        case 0x459178u: goto label_459178;
        case 0x459188u: goto label_459188;
        default: break;
    }

    ctx->pc = 0x4590f0u;

    // 0x4590f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4590f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4590f4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4590f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4590f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4590f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4590fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4590fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459100: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x459100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x459104: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x459104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459108: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x459108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x45910c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x45910cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x459114: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x459114u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459118: 0xc0f713c  jal         func_3DC4F0
    ctx->pc = 0x459118u;
    SET_GPR_U32(ctx, 31, 0x459120u);
    ctx->pc = 0x45911Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459118u;
    // 0x45911c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x459118u, 0x459120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459120u;
label_459120:
    // 0x459120: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x459120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x459124: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x459124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459128: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x459128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x45912c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x45912cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459130: 0xc0f7672  jal         func_3DD9C8
    ctx->pc = 0x459130u;
    SET_GPR_U32(ctx, 31, 0x459138u);
    ctx->pc = 0x459134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459130u;
    // 0x459134: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD9C8u, 0x459130u, 0x459138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459138u;
label_459138:
    // 0x459138: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x459138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45913c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45913cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x459140: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x459140u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x459144: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x459144u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x459148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45914c: 0x3e00008  jr          $ra
    ctx->pc = 0x45914Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45914Cu;
        // 0x459150: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45914Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x459154u;
    // 0x459154: 0x0  nop
    ctx->pc = 0x459154u;
    // NOP
    // 0x459158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x459158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45915c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45915cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x459160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x459160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x459164: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x459164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45916c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x45916cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459170: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x459170u;
    SET_GPR_U32(ctx, 31, 0x459178u);
    ctx->pc = 0x459174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459170u;
    // 0x459174: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x459170u, 0x459178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459178u;
label_459178:
    // 0x459178: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x459178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45917c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x45917cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459180: 0xc0f76e8  jal         func_3DDBA0
    ctx->pc = 0x459180u;
    SET_GPR_U32(ctx, 31, 0x459188u);
    ctx->pc = 0x459184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459180u;
    // 0x459184: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DDBA0u, 0x459180u, 0x459188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459188u;
label_459188:
    // 0x459188: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x459188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45918c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45918cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x459190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x459194: 0x3e00008  jr          $ra
    ctx->pc = 0x459194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459194u;
        // 0x459198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45919Cu;
    // 0x45919c: 0x0  nop
    ctx->pc = 0x45919cu;
    // NOP
}
