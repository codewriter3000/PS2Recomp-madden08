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

// Function: FUN_007655e0
// Address: 0x7655e0 - 0x765650
void FUN_007655e0_0x7655e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007655e0_0x7655e0");
#endif

    switch (ctx->pc) {
        case 0x7655e0u: goto label_7655e0;
        case 0x7655e4u: goto label_7655e4;
        case 0x7655e8u: goto label_7655e8;
        case 0x7655ecu: goto label_7655ec;
        case 0x7655f0u: goto label_7655f0;
        case 0x7655f4u: goto label_7655f4;
        case 0x7655f8u: goto label_7655f8;
        case 0x7655fcu: goto label_7655fc;
        case 0x765600u: goto label_765600;
        case 0x765604u: goto label_765604;
        case 0x765608u: goto label_765608;
        case 0x76560cu: goto label_76560c;
        case 0x765610u: goto label_765610;
        case 0x765614u: goto label_765614;
        case 0x765618u: goto label_765618;
        case 0x76561cu: goto label_76561c;
        case 0x765620u: goto label_765620;
        case 0x765624u: goto label_765624;
        case 0x765628u: goto label_765628;
        case 0x76562cu: goto label_76562c;
        case 0x765630u: goto label_765630;
        case 0x765634u: goto label_765634;
        case 0x765638u: goto label_765638;
        case 0x76563cu: goto label_76563c;
        case 0x765640u: goto label_765640;
        case 0x765644u: goto label_765644;
        case 0x765648u: goto label_765648;
        case 0x76564cu: goto label_76564c;
        default: break;
    }

    ctx->pc = 0x7655e0u;

label_7655e0:
    // 0x7655e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7655e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7655e4:
    // 0x7655e4: 0x34029002  ori         $v0, $zero, 0x9002
    ctx->pc = 0x7655e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36866);
label_7655e8:
    // 0x7655e8: 0x21478  dsll        $v0, $v0, 17
    ctx->pc = 0x7655e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 17);
label_7655ec:
    // 0x7655ec: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7655ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7655f0:
    // 0x7655f0: 0x217f8  dsll        $v0, $v0, 31
    ctx->pc = 0x7655f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 31);
label_7655f4:
    // 0x7655f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7655f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7655f8:
    // 0x7655f8: 0x3403a4a4  ori         $v1, $zero, 0xA4A4
    ctx->pc = 0x7655f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42148);
label_7655fc:
    // 0x7655fc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7655fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
label_765600:
    // 0x765600: 0x3463a4a4  ori         $v1, $v1, 0xA4A4
    ctx->pc = 0x765600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)42148);
label_765604:
    // 0x765604: 0x318f8  dsll        $v1, $v1, 3
    ctx->pc = 0x765604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 3);
label_765608:
    // 0x765608: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x765608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_76560c:
    // 0x76560c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76560cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_765610:
    // 0x765610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x765610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_765614:
    // 0x765614: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x765614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_765618:
    // 0x765618: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x765618u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_76561c:
    // 0x76561c: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x76561cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_765620:
    // 0x765620: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x765620u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
label_765624:
    // 0x765624: 0xf8830000  sqc2        $vf3, 0x0($a0)
    ctx->pc = 0x765624u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[3]));
label_765628:
    // 0x765628: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x765628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_76562c:
    // 0x76562c: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x76562cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_765630:
    // 0x765630: 0x40f809  jalr        $v0
label_765634:
    if (ctx->pc == 0x765634u) {
        ctx->pc = 0x765634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765630u;
        // 0x765634: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765638u;
        goto label_765638;
    }
    ctx->pc = 0x765630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x765638u);
        ctx->pc = 0x765634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765630u;
        // 0x765634: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x765630u, 0x765638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x765638u;
label_765638:
    // 0x765638: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x765638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
label_76563c:
    // 0x76563c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76563cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_765640:
    // 0x765640: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x765640u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_765644:
    // 0x765644: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x765644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_765648:
    // 0x765648: 0x3e00008  jr          $ra
label_76564c:
    if (ctx->pc == 0x76564Cu) {
        ctx->pc = 0x76564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765648u;
        // 0x76564c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x765650u;
        goto label_fallthrough_0x765648;
    }
    ctx->pc = 0x765648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x765648u;
        // 0x76564c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x765648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x765648:
    ctx->pc = 0x765650u;
}
