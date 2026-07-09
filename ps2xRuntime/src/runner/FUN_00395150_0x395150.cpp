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

// Function: FUN_00395150
// Address: 0x395150 - 0x3951a0
void FUN_00395150_0x395150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00395150_0x395150");
#endif

    switch (ctx->pc) {
        case 0x395150u: goto label_395150;
        case 0x395154u: goto label_395154;
        case 0x395158u: goto label_395158;
        case 0x39515cu: goto label_39515c;
        case 0x395160u: goto label_395160;
        case 0x395164u: goto label_395164;
        case 0x395168u: goto label_395168;
        case 0x39516cu: goto label_39516c;
        case 0x395170u: goto label_395170;
        case 0x395174u: goto label_395174;
        case 0x395178u: goto label_395178;
        case 0x39517cu: goto label_39517c;
        case 0x395180u: goto label_395180;
        case 0x395184u: goto label_395184;
        case 0x395188u: goto label_395188;
        case 0x39518cu: goto label_39518c;
        case 0x395190u: goto label_395190;
        case 0x395194u: goto label_395194;
        case 0x395198u: goto label_395198;
        case 0x39519cu: goto label_39519c;
        default: break;
    }

    ctx->pc = 0x395150u;

label_395150:
    // 0x395150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x395150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_395154:
    // 0x395154: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x395154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_395158:
    // 0x395158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39515c:
    // 0x39515c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39515cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_395160:
    // 0x395160: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x395160u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_395164:
    // 0x395164: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x395164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_395168:
    // 0x395168: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x395168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_39516c:
    // 0x39516c: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x39516cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_395170:
    // 0x395170: 0x60f809  jalr        $v1
label_395174:
    if (ctx->pc == 0x395174u) {
        ctx->pc = 0x395174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395170u;
        // 0x395174: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395178u;
        goto label_395178;
    }
    ctx->pc = 0x395170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x395178u);
        ctx->pc = 0x395174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395170u;
        // 0x395174: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395170u, 0x395178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395178u;
label_395178:
    // 0x395178: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x395178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_39517c:
    // 0x39517c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39517cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_395180:
    // 0x395180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x395180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395184:
    // 0x395184: 0x24a50c18  addiu       $a1, $a1, 0xC18
    ctx->pc = 0x395184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3096));
label_395188:
    // 0x395188: 0xc0e3cea  jal         func_38F3A8
label_39518c:
    if (ctx->pc == 0x39518Cu) {
        ctx->pc = 0x39518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395188u;
        // 0x39518c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395190u;
        goto label_395190;
    }
    ctx->pc = 0x395188u;
    SET_GPR_U32(ctx, 31, 0x395190u);
    ctx->pc = 0x39518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395188u;
    // 0x39518c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x395188u, 0x395190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395190u;
label_395190:
    // 0x395190: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x395190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395194:
    // 0x395194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395198:
    // 0x395198: 0x3e00008  jr          $ra
label_39519c:
    if (ctx->pc == 0x39519Cu) {
        ctx->pc = 0x39519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395198u;
        // 0x39519c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3951A0u;
        goto label_fallthrough_0x395198;
    }
    ctx->pc = 0x395198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395198u;
        // 0x39519c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395198:
    ctx->pc = 0x3951A0u;
}
