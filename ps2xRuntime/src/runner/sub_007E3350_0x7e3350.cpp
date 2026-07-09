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

// Function: sub_007E3350
// Address: 0x7e3350 - 0x7e33d0
void sub_007E3350_0x7e3350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E3350_0x7e3350");
#endif

    switch (ctx->pc) {
        case 0x7e337cu: goto label_7e337c;
        default: break;
    }

    ctx->pc = 0x7e3350u;

    // 0x7e3350: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e3350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e3354: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7e3354u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e3358: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e3358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e335c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7e335cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e3360: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e3360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e3364: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e3364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3368: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e3368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7e336c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e336cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e3370: 0x30f2ffff  andi        $s2, $a3, 0xFFFF
    ctx->pc = 0x7e3370u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7e3374: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E3374u;
    SET_GPR_U32(ctx, 31, 0x7E337Cu);
    ctx->pc = 0x7E3378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3374u;
    // 0x7e3378: 0x3111ffff  andi        $s1, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E3374u, 0x7E337Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E337Cu;
label_7e337c:
    // 0x7e337c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e337cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e3380: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x7e3380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7e3384: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7e3384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e3388: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E3388u;
    {
        const bool branch_taken_0x7e3388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3388u;
        // 0x7e338c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3388) {
            ctx->pc = 0x7E33ACu;
            goto label_7e33ac;
        }
    }
    ctx->pc = 0x7E3390u;
    // 0x7e3390: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x7e3390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e3394: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7e3394u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e3398: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e3398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e339c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e339cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e33a0: 0xa471000a  sh          $s1, 0xA($v1)
    ctx->pc = 0x7e33a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 17));
    // 0x7e33a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7E33A4u;
    {
        const bool branch_taken_0x7e33a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E33A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E33A4u;
        // 0x7e33a8: 0xa4720008  sh          $s2, 0x8($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e33a4) {
            ctx->pc = 0x7E33B0u;
            goto label_7e33b0;
        }
    }
    ctx->pc = 0x7E33ACu;
label_7e33ac:
    // 0x7e33ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7e33acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e33b0:
    // 0x7e33b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e33b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e33b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7e33b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e33b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e33b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e33bc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e33bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e33c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e33c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e33c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E33C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E33C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E33C4u;
        // 0x7e33c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E33C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E33CCu;
    // 0x7e33cc: 0x0  nop
    ctx->pc = 0x7e33ccu;
    // NOP
}
