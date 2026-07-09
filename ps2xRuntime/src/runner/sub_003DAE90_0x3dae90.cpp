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

// Function: sub_003DAE90
// Address: 0x3dae90 - 0x3daf10
void sub_003DAE90_0x3dae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DAE90_0x3dae90");
#endif

    switch (ctx->pc) {
        case 0x3daeb0u: goto label_3daeb0;
        case 0x3daec8u: goto label_3daec8;
        case 0x3daee8u: goto label_3daee8;
        case 0x3daefcu: goto label_3daefc;
        default: break;
    }

    ctx->pc = 0x3dae90u;

    // 0x3dae90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3dae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3dae94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3dae94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3dae98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dae98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dae9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3dae9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3daea0: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3daea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3daea4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3DAEA4u;
    {
        const bool branch_taken_0x3daea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3daea4) {
            ctx->pc = 0x3DAEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DAEA4u;
            // 0x3daea8: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DAED8u;
            goto label_3daed8;
        }
    }
    ctx->pc = 0x3DAEACu;
    // 0x3daeac: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3daeacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3daeb0:
    // 0x3daeb0: 0x3c056c68  lui         $a1, 0x6C68
    ctx->pc = 0x3daeb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27752 << 16));
    // 0x3daeb4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3daeb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3daeb8: 0x34a57368  ori         $a1, $a1, 0x7368
    ctx->pc = 0x3daeb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29544);
    // 0x3daebc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3daebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3daec0: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3DAEC0u;
    SET_GPR_U32(ctx, 31, 0x3DAEC8u);
    ctx->pc = 0x3DAEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DAEC0u;
    // 0x3daec4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DAEC0u, 0x3DAEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DAEC8u;
label_3daec8:
    // 0x3daec8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3daec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3daecc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3DAECCu;
    {
        const bool branch_taken_0x3daecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3daecc) {
            ctx->pc = 0x3DAED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DAECCu;
            // 0x3daed0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DAEB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3daeb0;
        }
    }
    ctx->pc = 0x3DAED4u;
    // 0x3daed4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3daed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3daed8:
    // 0x3daed8: 0x3c056c68  lui         $a1, 0x6C68
    ctx->pc = 0x3daed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27752 << 16));
    // 0x3daedc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3daedcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3daee0: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3DAEE0u;
    SET_GPR_U32(ctx, 31, 0x3DAEE8u);
    ctx->pc = 0x3DAEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DAEE0u;
    // 0x3daee4: 0x34a57368  ori         $a1, $a1, 0x7368 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29544);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DAEE0u, 0x3DAEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DAEE8u;
label_3daee8:
    // 0x3daee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3daee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3daeec: 0x3c056c68  lui         $a1, 0x6C68
    ctx->pc = 0x3daeecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27752 << 16));
    // 0x3daef0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3daef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3daef4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3DAEF4u;
    SET_GPR_U32(ctx, 31, 0x3DAEFCu);
    ctx->pc = 0x3DAEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DAEF4u;
    // 0x3daef8: 0x34a57368  ori         $a1, $a1, 0x7368 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29544);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DAEF4u, 0x3DAEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DAEFCu;
label_3daefc:
    // 0x3daefc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3daefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3daf00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3daf00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3daf04: 0x3e00008  jr          $ra
    ctx->pc = 0x3DAF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAF04u;
        // 0x3daf08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAF0Cu;
    // 0x3daf0c: 0x0  nop
    ctx->pc = 0x3daf0cu;
    // NOP
}
