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

// Function: sub_006C4488
// Address: 0x6c4488 - 0x6c44f8
void sub_006C4488_0x6c4488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C4488_0x6c4488");
#endif

    switch (ctx->pc) {
        case 0x6c44b8u: goto label_6c44b8;
        case 0x6c44dcu: goto label_6c44dc;
        default: break;
    }

    ctx->pc = 0x6c4488u;

    // 0x6c4488: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6c4488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6c448c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6c448cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6c4490: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c4490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c4494: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6c4494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4498: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c4498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c449c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6c449cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c44a0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6c44a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c44a4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6c44a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c44a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c44a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c44ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6c44acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c44b0: 0xc1b0bc2  jal         func_6C2F08
    ctx->pc = 0x6C44B0u;
    SET_GPR_U32(ctx, 31, 0x6C44B8u);
    ctx->pc = 0x6C44B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C44B0u;
    // 0x6c44b4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2F08u, 0x6C44B0u, 0x6C44B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C44B8u;
label_6c44b8:
    // 0x6c44b8: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c44b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c44bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c44bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c44c0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c44c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c44c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c44c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c44c8: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c44c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c44cc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c44ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c44d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c44d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c44d4: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C44D4u;
    SET_GPR_U32(ctx, 31, 0x6C44DCu);
    ctx->pc = 0x6C44D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C44D4u;
    // 0x6c44d8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C44D4u, 0x6C44DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C44DCu;
label_6c44dc:
    // 0x6c44dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c44dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c44e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c44e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c44e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6c44e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c44e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c44e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c44ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6C44ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C44F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C44ECu;
        // 0x6c44f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C44ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C44F4u;
    // 0x6c44f4: 0x0  nop
    ctx->pc = 0x6c44f4u;
    // NOP
}
