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

// Function: sub_007482A0
// Address: 0x7482a0 - 0x748328
void sub_007482A0_0x7482a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007482A0_0x7482a0");
#endif

    switch (ctx->pc) {
        case 0x7482a0u: goto label_7482a0;
        case 0x7482a4u: goto label_7482a4;
        case 0x7482a8u: goto label_7482a8;
        case 0x7482acu: goto label_7482ac;
        case 0x7482b0u: goto label_7482b0;
        case 0x7482b4u: goto label_7482b4;
        case 0x7482b8u: goto label_7482b8;
        case 0x7482bcu: goto label_7482bc;
        case 0x7482c0u: goto label_7482c0;
        case 0x7482c4u: goto label_7482c4;
        case 0x7482c8u: goto label_7482c8;
        case 0x7482ccu: goto label_7482cc;
        case 0x7482d0u: goto label_7482d0;
        case 0x7482d4u: goto label_7482d4;
        case 0x7482d8u: goto label_7482d8;
        case 0x7482dcu: goto label_7482dc;
        case 0x7482e0u: goto label_7482e0;
        case 0x7482e4u: goto label_7482e4;
        case 0x7482e8u: goto label_7482e8;
        case 0x7482ecu: goto label_7482ec;
        case 0x7482f0u: goto label_7482f0;
        case 0x7482f4u: goto label_7482f4;
        case 0x7482f8u: goto label_7482f8;
        case 0x7482fcu: goto label_7482fc;
        case 0x748300u: goto label_748300;
        case 0x748304u: goto label_748304;
        case 0x748308u: goto label_748308;
        case 0x74830cu: goto label_74830c;
        case 0x748310u: goto label_748310;
        case 0x748314u: goto label_748314;
        case 0x748318u: goto label_748318;
        case 0x74831cu: goto label_74831c;
        case 0x748320u: goto label_748320;
        case 0x748324u: goto label_748324;
        default: break;
    }

    ctx->pc = 0x7482a0u;

label_7482a0:
    // 0x7482a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7482a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7482a4:
    // 0x7482a4: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x7482a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_7482a8:
    // 0x7482a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7482a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7482ac:
    // 0x7482ac: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x7482acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_7482b0:
    // 0x7482b0: 0xac850040  sw          $a1, 0x40($a0)
    ctx->pc = 0x7482b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 5));
label_7482b4:
    // 0x7482b4: 0x24830024  addiu       $v1, $a0, 0x24
    ctx->pc = 0x7482b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_7482b8:
    // 0x7482b8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7482b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_7482bc:
    // 0x7482bc: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7482bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_7482c0:
    // 0x7482c0: 0xac85003c  sw          $a1, 0x3C($a0)
    ctx->pc = 0x7482c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 5));
label_7482c4:
    // 0x7482c4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7482c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_7482c8:
    // 0x7482c8: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x7482c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_7482cc:
    // 0x7482cc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7482ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_7482d0:
    // 0x7482d0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7482d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_7482d4:
    // 0x7482d4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x7482d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_7482d8:
    // 0x7482d8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x7482d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_7482dc:
    // 0x7482dc: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x7482dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
label_7482e0:
    // 0x7482e0: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x7482e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
label_7482e4:
    // 0x7482e4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7482e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_7482e8:
    // 0x7482e8: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x7482e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_7482ec:
    // 0x7482ec: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7482ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_7482f0:
    // 0x7482f0: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x7482f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
label_7482f4:
    // 0x7482f4: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x7482f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
label_7482f8:
    // 0x7482f8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7482f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7482fc:
    // 0x7482fc: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x7482fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
label_748300:
    // 0x748300: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x748300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
label_748304:
    // 0x748304: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x748304u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
label_748308:
    // 0x748308: 0x84430038  lh          $v1, 0x38($v0)
    ctx->pc = 0x748308u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_74830c:
    // 0x74830c: 0x8c45003c  lw          $a1, 0x3C($v0)
    ctx->pc = 0x74830cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_748310:
    // 0x748310: 0xa0f809  jalr        $a1
label_748314:
    if (ctx->pc == 0x748314u) {
        ctx->pc = 0x748314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748310u;
        // 0x748314: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748318u;
        goto label_748318;
    }
    ctx->pc = 0x748310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x748318u);
        ctx->pc = 0x748314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748310u;
        // 0x748314: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748310u, 0x748318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x748318u;
label_748318:
    // 0x748318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_74831c:
    // 0x74831c: 0x3e00008  jr          $ra
label_748320:
    if (ctx->pc == 0x748320u) {
        ctx->pc = 0x748320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74831Cu;
        // 0x748320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748324u;
        goto label_748324;
    }
    ctx->pc = 0x74831Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74831Cu;
        // 0x748320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74831Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748324u;
label_748324:
    // 0x748324: 0x0  nop
    ctx->pc = 0x748324u;
    // NOP
}
