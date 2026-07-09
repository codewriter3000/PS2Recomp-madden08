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

// Function: sub_00581128
// Address: 0x581128 - 0x5811b0
void sub_00581128_0x581128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00581128_0x581128");
#endif

    switch (ctx->pc) {
        case 0x581144u: goto label_581144;
        default: break;
    }

    ctx->pc = 0x581128u;

    // 0x581128: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x581128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58112c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58112cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x581130: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x581130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x581138: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x581138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58113c: 0xc1d2586  jal         func_749618
    ctx->pc = 0x58113Cu;
    SET_GPR_U32(ctx, 31, 0x581144u);
    ctx->pc = 0x581140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58113Cu;
    // 0x581140: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x58113Cu, 0x581144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581144u;
label_581144:
    // 0x581144: 0x21bfa  dsrl        $v1, $v0, 15
    ctx->pc = 0x581144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> 15);
    // 0x581148: 0x2387a  dsrl        $a3, $v0, 1
    ctx->pc = 0x581148u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) >> 1);
    // 0x58114c: 0x2297a  dsrl        $a1, $v0, 5
    ctx->pc = 0x58114cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 5);
    // 0x581150: 0x2327a  dsrl        $a2, $v0, 9
    ctx->pc = 0x581150u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> 9);
    // 0x581154: 0x2257a  dsrl        $a0, $v0, 21
    ctx->pc = 0x581154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> 21);
    // 0x581158: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x581158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x58115c: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x58115cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x581160: 0x30a5000f  andi        $a1, $a1, 0xF
    ctx->pc = 0x581160u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x581164: 0x30c6003f  andi        $a2, $a2, 0x3F
    ctx->pc = 0x581164u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x581168: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x581168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x58116c: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x58116cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x581170: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x581170u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x581174: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x581174u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x581178: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x581178u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x58117c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x58117cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x581180: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x581180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x581184: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x581184u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x581188: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x581188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x58118c: 0xa2070004  sb          $a3, 0x4($s0)
    ctx->pc = 0x58118cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x581190: 0xa2050005  sb          $a1, 0x5($s0)
    ctx->pc = 0x581190u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x581194: 0xa2060006  sb          $a2, 0x6($s0)
    ctx->pc = 0x581194u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 6));
    // 0x581198: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x581198u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x58119c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58119cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5811a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5811a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5811a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5811A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5811A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5811A4u;
        // 0x5811a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5811A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5811ACu;
    // 0x5811ac: 0x0  nop
    ctx->pc = 0x5811acu;
    // NOP
}
