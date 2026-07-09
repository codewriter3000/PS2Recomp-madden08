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

// Function: FUN_00817160
// Address: 0x817160 - 0x817238
void FUN_00817160_0x817160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00817160_0x817160");
#endif

    switch (ctx->pc) {
        case 0x817198u: goto label_817198;
        case 0x8171a4u: goto label_8171a4;
        case 0x8171ccu: goto label_8171cc;
        case 0x8171f8u: goto label_8171f8;
        case 0x817218u: goto label_817218;
        default: break;
    }

    ctx->pc = 0x817160u;

    // 0x817160: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x817160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x817164: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x817164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x817168: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x817168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x81716c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x81716cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817170: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x817170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x817174: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x817174u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817178: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x817178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x81717c: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x81717cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x817180: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x817180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x817184: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x817184u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x817188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81718c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x81718cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817190: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x817190u;
    SET_GPR_U32(ctx, 31, 0x817198u);
    ctx->pc = 0x817194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817190u;
    // 0x817194: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x817190u, 0x817198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817198u;
label_817198:
    // 0x817198: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x817198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81719c: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x81719Cu;
    SET_GPR_U32(ctx, 31, 0x8171A4u);
    ctx->pc = 0x8171A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81719Cu;
    // 0x8171a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x81719Cu, 0x8171A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8171A4u;
label_8171a4:
    // 0x8171a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8171a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8171a8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x8171a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8171ac: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x8171acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8171b0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x8171B0u;
    {
        const bool branch_taken_0x8171b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8171B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8171B0u;
        // 0x8171b4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8171b0) {
            ctx->pc = 0x81721Cu;
            goto label_81721c;
        }
    }
    ctx->pc = 0x8171B8u;
    // 0x8171b8: 0x94650008  lhu         $a1, 0x8($v1)
    ctx->pc = 0x8171b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x8171bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8171bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8171c0: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x8171c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x8171c4: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x8171C4u;
    SET_GPR_U32(ctx, 31, 0x8171CCu);
    ctx->pc = 0x8171C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8171C4u;
    // 0x8171c8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x8171C4u, 0x8171CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8171CCu;
label_8171cc:
    // 0x8171cc: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x8171ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x8171d0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x8171d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8171d4: 0x2908018  mult        $s0, $s4, $s0
    ctx->pc = 0x8171d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x8171d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8171d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8171dc: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x8171dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x8171e0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x8171e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x8171e4: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x8171e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x8171e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8171e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8171ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8171ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8171f0: 0xc1fdbe6  jal         func_7F6F98
    ctx->pc = 0x8171F0u;
    SET_GPR_U32(ctx, 31, 0x8171F8u);
    ctx->pc = 0x8171F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8171F0u;
    // 0x8171f4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6F98u, 0x8171F0u, 0x8171F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8171F8u;
label_8171f8:
    // 0x8171f8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x8171f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x8171fc: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x8171fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x817200: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x817200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x817204: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x817204u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x817208: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x817208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x81720c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x81720cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x817210: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x817210u;
    SET_GPR_U32(ctx, 31, 0x817218u);
    ctx->pc = 0x817214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817210u;
    // 0x817214: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x817210u, 0x817218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817218u;
label_817218:
    // 0x817218: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x817218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_81721c:
    // 0x81721c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x81721cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x817220: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x817220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x817224: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x817224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x817228: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x817228u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81722c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81722cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x817230: 0x3e00008  jr          $ra
    ctx->pc = 0x817230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x817234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817230u;
        // 0x817234: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x817230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x817238u;
}
