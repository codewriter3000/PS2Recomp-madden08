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

// Function: sub_007B35F0
// Address: 0x7b35f0 - 0x7b3648
void sub_007B35F0_0x7b35f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B35F0_0x7b35f0");
#endif

    switch (ctx->pc) {
        case 0x7b35f0u: goto label_7b35f0;
        case 0x7b35f4u: goto label_7b35f4;
        case 0x7b35f8u: goto label_7b35f8;
        case 0x7b35fcu: goto label_7b35fc;
        case 0x7b3600u: goto label_7b3600;
        case 0x7b3604u: goto label_7b3604;
        case 0x7b3608u: goto label_7b3608;
        case 0x7b360cu: goto label_7b360c;
        case 0x7b3610u: goto label_7b3610;
        case 0x7b3614u: goto label_7b3614;
        case 0x7b3618u: goto label_7b3618;
        case 0x7b361cu: goto label_7b361c;
        case 0x7b3620u: goto label_7b3620;
        case 0x7b3624u: goto label_7b3624;
        case 0x7b3628u: goto label_7b3628;
        case 0x7b362cu: goto label_7b362c;
        case 0x7b3630u: goto label_7b3630;
        case 0x7b3634u: goto label_7b3634;
        case 0x7b3638u: goto label_7b3638;
        case 0x7b363cu: goto label_7b363c;
        case 0x7b3640u: goto label_7b3640;
        case 0x7b3644u: goto label_7b3644;
        default: break;
    }

    ctx->pc = 0x7b35f0u;

label_7b35f0:
    // 0x7b35f0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x7b35f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7b35f4:
    // 0x7b35f4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x7b35f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b35f8:
    // 0x7b35f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b35f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7b35fc:
    // 0x7b35fc: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b35fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_7b3600:
    // 0x7b3600: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x7b3600u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_7b3604:
    // 0x7b3604: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b3604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7b3608:
    // 0x7b3608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b360c:
    // 0x7b360c: 0x24632ae8  addiu       $v1, $v1, 0x2AE8
    ctx->pc = 0x7b360cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10984));
label_7b3610:
    // 0x7b3610: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7b3610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_7b3614:
    // 0x7b3614: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7b3614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_7b3618:
    // 0x7b3618: 0x40f809  jalr        $v0
label_7b361c:
    if (ctx->pc == 0x7B361Cu) {
        ctx->pc = 0x7B361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3618u;
        // 0x7b361c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3620u;
        goto label_7b3620;
    }
    ctx->pc = 0x7B3618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B3620u);
        ctx->pc = 0x7B361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3618u;
        // 0x7b361c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3618u, 0x7B3620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B3620u;
label_7b3620:
    // 0x7b3620: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b3620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3624:
    // 0x7b3624: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x7b3624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_7b3628:
    // 0x7b3628: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7b3628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7b362c:
    // 0x7b362c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b362cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b3630:
    // 0x7b3630: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7b3630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7b3634:
    // 0x7b3634: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7b3634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_7b3638:
    // 0x7b3638: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b3638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b363c:
    // 0x7b363c: 0x3e00008  jr          $ra
label_7b3640:
    if (ctx->pc == 0x7B3640u) {
        ctx->pc = 0x7B3640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B363Cu;
        // 0x7b3640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3644u;
        goto label_7b3644;
    }
    ctx->pc = 0x7B363Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B363Cu;
        // 0x7b3640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B363Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3644u;
label_7b3644:
    // 0x7b3644: 0x0  nop
    ctx->pc = 0x7b3644u;
    // NOP
}
