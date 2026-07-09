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

// Function: sub_006C3950
// Address: 0x6c3950 - 0x6c39c0
void sub_006C3950_0x6c3950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C3950_0x6c3950");
#endif

    switch (ctx->pc) {
        case 0x6c3980u: goto label_6c3980;
        case 0x6c39a4u: goto label_6c39a4;
        default: break;
    }

    ctx->pc = 0x6c3950u;

    // 0x6c3950: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6c3950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6c3954: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6c3954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6c3958: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c3958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c395c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6c395cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3960: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c3960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c3964: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6c3964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3968: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6c3968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c396c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6c396cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3970: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c3970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c3974: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6c3974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3978: 0xc1b0b44  jal         func_6C2D10
    ctx->pc = 0x6C3978u;
    SET_GPR_U32(ctx, 31, 0x6C3980u);
    ctx->pc = 0x6C397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3978u;
    // 0x6c397c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2D10u, 0x6C3978u, 0x6C3980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3980u;
label_6c3980:
    // 0x6c3980: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c3980u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c3984: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c3984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3988: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c3988u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c398c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c398cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3990: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3994: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3994u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3998: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c3998u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c399c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C399Cu;
    SET_GPR_U32(ctx, 31, 0x6C39A4u);
    ctx->pc = 0x6C39A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C399Cu;
    // 0x6c39a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C399Cu, 0x6C39A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C39A4u;
label_6c39a4:
    // 0x6c39a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c39a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c39a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c39a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c39ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6c39acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c39b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c39b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c39b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C39B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C39B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C39B4u;
        // 0x6c39b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C39B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C39BCu;
    // 0x6c39bc: 0x0  nop
    ctx->pc = 0x6c39bcu;
    // NOP
}
