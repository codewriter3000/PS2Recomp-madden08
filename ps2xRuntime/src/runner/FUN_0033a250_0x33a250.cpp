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

// Function: FUN_0033a250
// Address: 0x33a250 - 0x33a2d8
void FUN_0033a250_0x33a250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033a250_0x33a250");
#endif

    switch (ctx->pc) {
        case 0x33a288u: goto label_33a288;
        case 0x33a2a0u: goto label_33a2a0;
        default: break;
    }

    ctx->pc = 0x33a250u;

    // 0x33a250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33a250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x33a254: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x33a254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33a258: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x33a258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x33a25c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x33a25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x33a260: 0x3c110098  lui         $s1, 0x98
    ctx->pc = 0x33a260u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)152 << 16));
    // 0x33a264: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33a264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33a268: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33a268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a26c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x33a26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x33a270: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33a270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a274: 0x2633b200  addiu       $s3, $s1, -0x4E00
    ctx->pc = 0x33a274u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947328));
    // 0x33a278: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33a278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a27c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33a27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33a280: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x33A280u;
    SET_GPR_U32(ctx, 31, 0x33A288u);
    ctx->pc = 0x33A284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A280u;
    // 0x33a284: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33A280u, 0x33A288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A288u;
label_33a288:
    // 0x33a288: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x33a288u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x33a28c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33a28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a290: 0x24630031  addiu       $v1, $v1, 0x31
    ctx->pc = 0x33a290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 49));
    // 0x33a294: 0xa223b200  sb          $v1, -0x4E00($s1)
    ctx->pc = 0x33a294u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4294947328), (uint8_t)GPR_U32(ctx, 3));
    // 0x33a298: 0xc0ce9c6  jal         func_33A718
    ctx->pc = 0x33A298u;
    SET_GPR_U32(ctx, 31, 0x33A2A0u);
    ctx->pc = 0x33A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A298u;
    // 0x33a29c: 0x96450000  lhu         $a1, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A718u, 0x33A298u, 0x33A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A2A0u;
label_33a2a0:
    // 0x33a2a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x33A2A0u;
    {
        const bool branch_taken_0x33a2a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A2A0u;
        // 0x33a2a4: 0x2403002d  addiu       $v1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a2a0) {
            ctx->pc = 0x33A2B8u;
            goto label_33a2b8;
        }
    }
    ctx->pc = 0x33A2A8u;
    // 0x33a2a8: 0xa2630001  sb          $v1, 0x1($s3)
    ctx->pc = 0x33a2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x33a2ac: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x33a2acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x33a2b0: 0x24420041  addiu       $v0, $v0, 0x41
    ctx->pc = 0x33a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
    // 0x33a2b4: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x33a2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
label_33a2b8:
    // 0x33a2b8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x33a2b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a2bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x33a2bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33a2c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x33a2c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33a2c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33a2c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33a2c8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x33a2c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33a2cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33a2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33a2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x33A2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A2D0u;
        // 0x33a2d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A2D8u;
}
