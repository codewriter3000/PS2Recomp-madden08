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

// Function: sub_00750858
// Address: 0x750858 - 0x7508f8
void sub_00750858_0x750858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00750858_0x750858");
#endif

    ctx->pc = 0x750858u;

    // 0x750858: 0x70001ca9  por         $v1, $zero, $zero
    ctx->pc = 0x750858u;
    SET_GPR_VEC(ctx, 3, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x75085c: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x75085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x750860: 0x7c830010  sq          $v1, 0x10($a0)
    ctx->pc = 0x750860u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 3));
    // 0x750864: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x750864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x750868: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x750868u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x75086c: 0x8413a  dsrl        $t0, $t0, 4
    ctx->pc = 0x75086cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> 4);
    // 0x750870: 0x340a8000  ori         $t2, $zero, 0x8000
    ctx->pc = 0x750870u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x750874: 0xa537c  dsll32      $t2, $t2, 13
    ctx->pc = 0x750874u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 13));
    // 0x750878: 0xdc830010  ld          $v1, 0x10($a0)
    ctx->pc = 0x750878u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x75087c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x75087cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x750880: 0xdc890018  ld          $t1, 0x18($a0)
    ctx->pc = 0x750880u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x750884: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x750884u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x750888: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x750888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x75088c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x75088cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x750890: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x750890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x750894: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x750894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x750898: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x750898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x75089c: 0x1224824  and         $t1, $t1, $v0
    ctx->pc = 0x75089cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 2));
    // 0x7508a0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7508a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7508a4: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x7508a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x7508a8: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x7508a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7508ac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7508acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7508b0: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x7508b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x7508b4: 0x1284825  or          $t1, $t1, $t0
    ctx->pc = 0x7508b4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x7508b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7508b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7508bc: 0x3c075000  lui         $a3, 0x5000
    ctx->pc = 0x7508bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20480 << 16));
    // 0x7508c0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7508c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7508c4: 0x34e70002  ori         $a3, $a3, 0x2
    ctx->pc = 0x7508c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)2);
    // 0x7508c8: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x7508c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7508cc: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x7508ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7508d0: 0xa0860003  sb          $a2, 0x3($a0)
    ctx->pc = 0x7508d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x7508d4: 0x24820030  addiu       $v0, $a0, 0x30
    ctx->pc = 0x7508d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x7508d8: 0xac87000c  sw          $a3, 0xC($a0)
    ctx->pc = 0x7508d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
    // 0x7508dc: 0xfc880028  sd          $t0, 0x28($a0)
    ctx->pc = 0x7508dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 8));
    // 0x7508e0: 0xfc850020  sd          $a1, 0x20($a0)
    ctx->pc = 0x7508e0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 5));
    // 0x7508e4: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x7508e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x7508e8: 0xfc830010  sd          $v1, 0x10($a0)
    ctx->pc = 0x7508e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 3));
    // 0x7508ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7508ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7508F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7508ECu;
        // 0x7508f0: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7508ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7508F4u;
    // 0x7508f4: 0x0  nop
    ctx->pc = 0x7508f4u;
    // NOP
}
