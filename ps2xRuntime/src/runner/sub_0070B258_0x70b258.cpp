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

// Function: sub_0070B258
// Address: 0x70b258 - 0x70b2f0
void sub_0070B258_0x70b258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070B258_0x70b258");
#endif

    switch (ctx->pc) {
        case 0x70b2a4u: goto label_70b2a4;
        default: break;
    }

    ctx->pc = 0x70b258u;

    // 0x70b258: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70b258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70b25c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x70b25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x70b260: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70b260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70b264: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x70b264u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x70b268: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70b268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70b26c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70b26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70b270: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x70b270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b274: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70b274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b278: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x70b278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x70b27c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x70b27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x70b280: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x70b280u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70b284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70b288: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x70b288u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x70b28c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x70b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x70b290: 0x90620050  lbu         $v0, 0x50($v1)
    ctx->pc = 0x70b290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x70b294: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x70B294u;
    {
        const bool branch_taken_0x70b294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B294u;
        // 0x70b298: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b294) {
            ctx->pc = 0x70B2D0u;
            goto label_70b2d0;
        }
    }
    ctx->pc = 0x70B29Cu;
    // 0x70b29c: 0xc1c2ccc  jal         func_70B330
    ctx->pc = 0x70B29Cu;
    SET_GPR_U32(ctx, 31, 0x70B2A4u);
    ctx->pc = 0x70B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B330u, 0x70B29Cu, 0x70B2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B2A4u;
label_70b2a4:
    // 0x70b2a4: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70b2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b2a8: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x70b2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x70b2ac: 0xac82003c  sw          $v0, 0x3C($a0)
    ctx->pc = 0x70b2acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
    // 0x70b2b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x70b2b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b2b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x70b2b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b2b8: 0xacb20040  sw          $s2, 0x40($a1)
    ctx->pc = 0x70b2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 18));
    // 0x70b2bc: 0xac510044  sw          $s1, 0x44($v0)
    ctx->pc = 0x70b2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 17));
    // 0x70b2c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70b2c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b2c4: 0xac930048  sw          $s3, 0x48($a0)
    ctx->pc = 0x70b2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 19));
    // 0x70b2c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70b2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70b2cc: 0xa0620050  sb          $v0, 0x50($v1)
    ctx->pc = 0x70b2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 2));
label_70b2d0:
    // 0x70b2d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70b2d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70b2d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70b2d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70b2d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70b2d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70b2dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x70b2dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70b2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70b2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70b2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x70B2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B2E4u;
        // 0x70b2e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B2ECu;
    // 0x70b2ec: 0x0  nop
    ctx->pc = 0x70b2ecu;
    // NOP
}
