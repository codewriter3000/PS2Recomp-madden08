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

// Function: FUN_00287270
// Address: 0x287270 - 0x287320
void FUN_00287270_0x287270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00287270_0x287270");
#endif

    switch (ctx->pc) {
        case 0x2872d8u: goto label_2872d8;
        case 0x2872e8u: goto label_2872e8;
        case 0x287300u: goto label_287300;
        case 0x287310u: goto label_287310;
        default: break;
    }

    ctx->pc = 0x287270u;

    // 0x287270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x287270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x287274: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x287274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x287278: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x287278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x28727c: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x28727Cu;
    {
        const bool branch_taken_0x28727c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x287280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28727Cu;
        // 0x287280: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28727c) {
            ctx->pc = 0x2872E0u;
            goto label_2872e0;
        }
    }
    ctx->pc = 0x287284u;
    // 0x287284: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x287284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x287288: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x287288u;
    {
        const bool branch_taken_0x287288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x287288) {
            ctx->pc = 0x2872A8u;
            goto label_2872a8;
        }
    }
    ctx->pc = 0x287290u;
    // 0x287290: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x287290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x287294: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x287294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x287298: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x287298u;
    {
        const bool branch_taken_0x287298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287298u;
        // 0x28729c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287298) {
            ctx->pc = 0x2872D0u;
            goto label_2872d0;
        }
    }
    ctx->pc = 0x2872A0u;
    // 0x2872a0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2872A0u;
    {
        const bool branch_taken_0x2872a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2872A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2872A0u;
        // 0x2872a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2872a0) {
            ctx->pc = 0x287318u;
            goto label_287318;
        }
    }
    ctx->pc = 0x2872A8u;
label_2872a8:
    // 0x2872a8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2872a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2872ac: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2872acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2872b0: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2872B0u;
    {
        const bool branch_taken_0x2872b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2872b0) {
            ctx->pc = 0x2872B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2872B0u;
            // 0x2872b4: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2872F0u;
            goto label_2872f0;
        }
    }
    ctx->pc = 0x2872B8u;
    // 0x2872b8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2872b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2872bc: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2872bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x2872c0: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2872C0u;
    {
        const bool branch_taken_0x2872c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2872C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2872C0u;
        // 0x2872c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2872c0) {
            ctx->pc = 0x287308u;
            goto label_287308;
        }
    }
    ctx->pc = 0x2872C8u;
    // 0x2872c8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2872C8u;
    {
        const bool branch_taken_0x2872c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2872CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2872C8u;
        // 0x2872cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2872c8) {
            ctx->pc = 0x287318u;
            goto label_287318;
        }
    }
    ctx->pc = 0x2872D0u;
label_2872d0:
    // 0x2872d0: 0xc0a1c1a  jal         func_287068
    ctx->pc = 0x2872D0u;
    SET_GPR_U32(ctx, 31, 0x2872D8u);
    ctx->pc = 0x287068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287068u, 0x2872D0u, 0x2872D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2872D8u;
label_2872d8:
    // 0x2872d8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2872D8u;
    {
        const bool branch_taken_0x2872d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2872DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2872D8u;
        // 0x2872dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2872d8) {
            ctx->pc = 0x287314u;
            goto label_287314;
        }
    }
    ctx->pc = 0x2872E0u;
label_2872e0:
    // 0x2872e0: 0xc0a1c1c  jal         func_287070
    ctx->pc = 0x2872E0u;
    SET_GPR_U32(ctx, 31, 0x2872E8u);
    ctx->pc = 0x287070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287070u, 0x2872E0u, 0x2872E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2872E8u;
label_2872e8:
    // 0x2872e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2872E8u;
    {
        const bool branch_taken_0x2872e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2872ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2872E8u;
        // 0x2872ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2872e8) {
            ctx->pc = 0x287314u;
            goto label_287314;
        }
    }
    ctx->pc = 0x2872F0u;
label_2872f0:
    // 0x2872f0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2872f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2872f4: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x2872f4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2872f8: 0xc0a1c1e  jal         func_287078
    ctx->pc = 0x2872F8u;
    SET_GPR_U32(ctx, 31, 0x287300u);
    ctx->pc = 0x2872FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2872F8u;
    // 0x2872fc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287078u, 0x2872F8u, 0x287300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287300u;
label_287300:
    // 0x287300: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x287300u;
    {
        const bool branch_taken_0x287300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287300u;
        // 0x287304: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287300) {
            ctx->pc = 0x287314u;
            goto label_287314;
        }
    }
    ctx->pc = 0x287308u;
label_287308:
    // 0x287308: 0xc0a1c62  jal         func_287188
    ctx->pc = 0x287308u;
    SET_GPR_U32(ctx, 31, 0x287310u);
    ctx->pc = 0x287188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287188u, 0x287308u, 0x287310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287310u;
label_287310:
    // 0x287310: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x287310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_287314:
    // 0x287314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x287314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_287318:
    // 0x287318: 0x3e00008  jr          $ra
    ctx->pc = 0x287318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287318u;
        // 0x28731c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287320u;
}
