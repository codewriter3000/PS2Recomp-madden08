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

// Function: FUN_00334128
// Address: 0x334128 - 0x334180
void FUN_00334128_0x334128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00334128_0x334128");
#endif

    switch (ctx->pc) {
        case 0x334128u: goto label_334128;
        case 0x33412cu: goto label_33412c;
        case 0x334130u: goto label_334130;
        case 0x334134u: goto label_334134;
        case 0x334138u: goto label_334138;
        case 0x33413cu: goto label_33413c;
        case 0x334140u: goto label_334140;
        case 0x334144u: goto label_334144;
        case 0x334148u: goto label_334148;
        case 0x33414cu: goto label_33414c;
        case 0x334150u: goto label_334150;
        case 0x334154u: goto label_334154;
        case 0x334158u: goto label_334158;
        case 0x33415cu: goto label_33415c;
        case 0x334160u: goto label_334160;
        case 0x334164u: goto label_334164;
        case 0x334168u: goto label_334168;
        case 0x33416cu: goto label_33416c;
        case 0x334170u: goto label_334170;
        case 0x334174u: goto label_334174;
        case 0x334178u: goto label_334178;
        case 0x33417cu: goto label_33417c;
        default: break;
    }

    ctx->pc = 0x334128u;

label_334128:
    // 0x334128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x334128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33412c:
    // 0x33412c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x33412cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_334130:
    // 0x334130: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x334130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_334134:
    // 0x334134: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x334134u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_334138:
    // 0x334138: 0x8c433020  lw          $v1, 0x3020($v0)
    ctx->pc = 0x334138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12320)));
label_33413c:
    // 0x33413c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33413cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_334140:
    // 0x334140: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x334140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_334144:
    // 0x334144: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x334144u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_334148:
    // 0x334148: 0x85040008  lh          $a0, 0x8($t0)
    ctx->pc = 0x334148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
label_33414c:
    // 0x33414c: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x33414cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
label_334150:
    // 0x334150: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x334150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_334154:
    // 0x334154: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x334154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_334158:
    // 0x334158: 0xafa90004  sw          $t1, 0x4($sp)
    ctx->pc = 0x334158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
label_33415c:
    // 0x33415c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x33415cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_334160:
    // 0x334160: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x334160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_334164:
    // 0x334164: 0xafbd0018  sw          $sp, 0x18($sp)
    ctx->pc = 0x334164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 29));
label_334168:
    // 0x334168: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x334168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_33416c:
    // 0x33416c: 0x40f809  jalr        $v0
label_334170:
    if (ctx->pc == 0x334170u) {
        ctx->pc = 0x334170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33416Cu;
        // 0x334170: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334174u;
        goto label_334174;
    }
    ctx->pc = 0x33416Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x334174u);
        ctx->pc = 0x334170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33416Cu;
        // 0x334170: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33416Cu, 0x334174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x334174u;
label_334174:
    // 0x334174: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x334174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_334178:
    // 0x334178: 0x3e00008  jr          $ra
label_33417c:
    if (ctx->pc == 0x33417Cu) {
        ctx->pc = 0x33417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334178u;
        // 0x33417c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334180u;
        goto label_fallthrough_0x334178;
    }
    ctx->pc = 0x334178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334178u;
        // 0x33417c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x334178:
    ctx->pc = 0x334180u;
}
