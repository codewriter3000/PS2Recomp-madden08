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

// Function: FUN_004658f0
// Address: 0x4658f0 - 0x4659a8
void FUN_004658f0_0x4658f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004658f0_0x4658f0");
#endif

    switch (ctx->pc) {
        case 0x46592cu: goto label_46592c;
        case 0x465940u: goto label_465940;
        case 0x465954u: goto label_465954;
        case 0x465968u: goto label_465968;
        case 0x465974u: goto label_465974;
        case 0x465980u: goto label_465980;
        case 0x465994u: goto label_465994;
        default: break;
    }

    ctx->pc = 0x4658f0u;

    // 0x4658f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4658f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4658f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x4658f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x4658f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4658f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4658fc: 0x24424450  addiu       $v0, $v0, 0x4450
    ctx->pc = 0x4658fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17488));
    // 0x465900: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x465900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x465904: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x465904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46590c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46590cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465910: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x465910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x465914: 0x8e0506a0  lw          $a1, 0x6A0($s0)
    ctx->pc = 0x465914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1696)));
    // 0x465918: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x465918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x46591c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x46591cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x465920: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x465920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x465924: 0xc0f572a  jal         func_3D5CA8
    ctx->pc = 0x465924u;
    SET_GPR_U32(ctx, 31, 0x46592Cu);
    ctx->pc = 0x465928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465924u;
    // 0x465928: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x465924u, 0x46592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46592Cu;
label_46592c:
    // 0x46592c: 0x8e04069c  lw          $a0, 0x69C($s0)
    ctx->pc = 0x46592cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1692)));
    // 0x465930: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x465930u;
    {
        const bool branch_taken_0x465930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x465930) {
            ctx->pc = 0x465934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465930u;
            // 0x465934: 0x8e040698  lw          $a0, 0x698($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1688)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465944u;
            goto label_465944;
        }
    }
    ctx->pc = 0x465938u;
    // 0x465938: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x465938u;
    SET_GPR_U32(ctx, 31, 0x465940u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x465938u, 0x465940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465940u;
label_465940:
    // 0x465940: 0x8e040698  lw          $a0, 0x698($s0)
    ctx->pc = 0x465940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1688)));
label_465944:
    // 0x465944: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x465944u;
    {
        const bool branch_taken_0x465944 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x465944) {
            ctx->pc = 0x465948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465944u;
            // 0x465948: 0x8e040694  lw          $a0, 0x694($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1684)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465958u;
            goto label_465958;
        }
    }
    ctx->pc = 0x46594Cu;
    // 0x46594c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x46594Cu;
    SET_GPR_U32(ctx, 31, 0x465954u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x46594Cu, 0x465954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465954u;
label_465954:
    // 0x465954: 0x8e040694  lw          $a0, 0x694($s0)
    ctx->pc = 0x465954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1684)));
label_465958:
    // 0x465958: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x465958u;
    {
        const bool branch_taken_0x465958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x465958) {
            ctx->pc = 0x46595Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465958u;
            // 0x46595c: 0x2604066c  addiu       $a0, $s0, 0x66C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1644));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46596Cu;
            goto label_46596c;
        }
    }
    ctx->pc = 0x465960u;
    // 0x465960: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x465960u;
    SET_GPR_U32(ctx, 31, 0x465968u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x465960u, 0x465968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465968u;
label_465968:
    // 0x465968: 0x2604066c  addiu       $a0, $s0, 0x66C
    ctx->pc = 0x465968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1644));
label_46596c:
    // 0x46596c: 0xc119b7c  jal         func_466DF0
    ctx->pc = 0x46596Cu;
    SET_GPR_U32(ctx, 31, 0x465974u);
    ctx->pc = 0x465970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46596Cu;
    // 0x465970: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466DF0u, 0x46596Cu, 0x465974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465974u;
label_465974:
    // 0x465974: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x465974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465978: 0xc1196d6  jal         func_465B58
    ctx->pc = 0x465978u;
    SET_GPR_U32(ctx, 31, 0x465980u);
    ctx->pc = 0x46597Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465978u;
    // 0x46597c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465B58u, 0x465978u, 0x465980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465980u;
label_465980:
    // 0x465980: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x465980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x465984: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x465984u;
    {
        const bool branch_taken_0x465984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x465984) {
            ctx->pc = 0x465988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465984u;
            // 0x465988: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465998u;
            goto label_465998;
        }
    }
    ctx->pc = 0x46598Cu;
    // 0x46598c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x46598Cu;
    SET_GPR_U32(ctx, 31, 0x465994u);
    ctx->pc = 0x465990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46598Cu;
    // 0x465990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x46598Cu, 0x465994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465994u;
label_465994:
    // 0x465994: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x465994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_465998:
    // 0x465998: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x465998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46599c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46599cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4659a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4659A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4659A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4659A0u;
        // 0x4659a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4659A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4659A8u;
}
