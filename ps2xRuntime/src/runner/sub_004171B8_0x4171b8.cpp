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

// Function: sub_004171B8
// Address: 0x4171b8 - 0x417240
void sub_004171B8_0x4171b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004171B8_0x4171b8");
#endif

    switch (ctx->pc) {
        case 0x4171dcu: goto label_4171dc;
        case 0x417224u: goto label_417224;
        default: break;
    }

    ctx->pc = 0x4171b8u;

    // 0x4171b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4171b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4171bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4171bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4171c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4171c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4171c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4171c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4171c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4171c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4171cc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4171ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4171d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4171d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4171d4: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x4171D4u;
    SET_GPR_U32(ctx, 31, 0x4171DCu);
    ctx->pc = 0x4171D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4171D4u;
    // 0x4171d8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x4171D4u, 0x4171DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4171DCu;
label_4171dc:
    // 0x4171dc: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x4171dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x4171e0: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x4171e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x4171e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4171e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4171e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4171e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4171ec: 0x34c66c16  ori         $a2, $a2, 0x6C16
    ctx->pc = 0x4171ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27670);
    // 0x4171f0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4171f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4171f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4171f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4171f8: 0x34630032  ori         $v1, $v1, 0x32
    ctx->pc = 0x4171f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50);
    // 0x4171fc: 0xac500014  sw          $s0, 0x14($v0)
    ctx->pc = 0x4171fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    // 0x417200: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x417200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x417204: 0xa0520030  sb          $s2, 0x30($v0)
    ctx->pc = 0x417204u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 18));
    // 0x417208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x417208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41720c: 0xac5100c4  sw          $s1, 0xC4($v0)
    ctx->pc = 0x41720cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 17));
    // 0x417210: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x417210u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x417214: 0xe441001c  swc1        $f1, 0x1C($v0)
    ctx->pc = 0x417214u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x417218: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x417218u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x41721c: 0xc164bb4  jal         func_592ED0
    ctx->pc = 0x41721Cu;
    SET_GPR_U32(ctx, 31, 0x417224u);
    ctx->pc = 0x417220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41721Cu;
    // 0x417220: 0xac460018  sw          $a2, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592ED0u, 0x41721Cu, 0x417224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417224u;
label_417224:
    // 0x417224: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x417224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x417228: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x417228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41722c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x41722cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x417230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x417230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x417234: 0x3e00008  jr          $ra
    ctx->pc = 0x417234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x417238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417234u;
        // 0x417238: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x417234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41723Cu;
    // 0x41723c: 0x0  nop
    ctx->pc = 0x41723cu;
    // NOP
}
