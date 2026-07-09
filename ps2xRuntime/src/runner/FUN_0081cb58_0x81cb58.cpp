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

// Function: FUN_0081cb58
// Address: 0x81cb58 - 0x81cc28
void FUN_0081cb58_0x81cb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081cb58_0x81cb58");
#endif

    switch (ctx->pc) {
        case 0x81cb7cu: goto label_81cb7c;
        case 0x81cbbcu: goto label_81cbbc;
        case 0x81cbd0u: goto label_81cbd0;
        case 0x81cc0cu: goto label_81cc0c;
        default: break;
    }

    ctx->pc = 0x81cb58u;

    // 0x81cb58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x81cb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x81cb5c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x81cb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x81cb60: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x81cb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x81cb64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x81cb64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cb68: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x81cb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x81cb6c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x81cb6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cb70: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x81cb70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x81cb74: 0xc206f8e  jal         func_81BE38
    ctx->pc = 0x81CB74u;
    SET_GPR_U32(ctx, 31, 0x81CB7Cu);
    ctx->pc = 0x81CB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81CB74u;
    // 0x81cb78: 0x24040027  addiu       $a0, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BE38u, 0x81CB74u, 0x81CB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81CB7Cu;
label_81cb7c:
    // 0x81cb7c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81CB7Cu;
    {
        const bool branch_taken_0x81cb7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81CB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CB7Cu;
        // 0x81cb80: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81cb7c) {
            ctx->pc = 0x81CB8Cu;
            goto label_81cb8c;
        }
    }
    ctx->pc = 0x81CB84u;
    // 0x81cb84: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x81CB84u;
    {
        const bool branch_taken_0x81cb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81CB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CB84u;
        // 0x81cb88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81cb84) {
            ctx->pc = 0x81CC10u;
            goto label_81cc10;
        }
    }
    ctx->pc = 0x81CB8Cu;
label_81cb8c:
    // 0x81cb8c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x81cb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x81cb90: 0x2450f240  addiu       $s0, $v0, -0xDC0
    ctx->pc = 0x81cb90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963776));
    // 0x81cb94: 0x2484fbc0  addiu       $a0, $a0, -0x440
    ctx->pc = 0x81cb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966208));
    // 0x81cb98: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x81cb98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x81cb9c: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x81cb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x81cba0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x81cba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cba4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x81cba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cba8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x81cba8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cbac: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x81cbacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cbb0: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x81cbb0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x81cbb4: 0xc208794  jal         func_821E50
    ctx->pc = 0x81CBB4u;
    SET_GPR_U32(ctx, 31, 0x81CBBCu);
    ctx->pc = 0x81CBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81CBB4u;
    // 0x81cbb8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x81CBB4u, 0x81CBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81CBBCu;
label_81cbbc:
    // 0x81cbbc: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x81CBBCu;
    {
        const bool branch_taken_0x81cbbc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x81CBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CBBCu;
        // 0x81cbc0: 0x3c052000  lui         $a1, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81cbbc) {
            ctx->pc = 0x81CBD8u;
            goto label_81cbd8;
        }
    }
    ctx->pc = 0x81CBC4u;
    // 0x81cbc4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81cbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81cbc8: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x81CBC8u;
    SET_GPR_U32(ctx, 31, 0x81CBD0u);
    ctx->pc = 0x81CBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81CBC8u;
    // 0x81cbcc: 0x8c44e06c  lw          $a0, -0x1F94($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x81CBC8u, 0x81CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81CBD0u;
label_81cbd0:
    // 0x81cbd0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x81CBD0u;
    {
        const bool branch_taken_0x81cbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CBD0u;
        // 0x81cbd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81cbd0) {
            ctx->pc = 0x81CC10u;
            goto label_81cc10;
        }
    }
    ctx->pc = 0x81CBD8u;
label_81cbd8:
    // 0x81cbd8: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x81cbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x81cbdc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x81cbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x81cbe0: 0x26030008  addiu       $v1, $s0, 0x8
    ctx->pc = 0x81cbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x81cbe4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x81cbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x81cbe8: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x81cbe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x81cbec: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x81cbecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x81cbf0: 0x2052825  or          $a1, $s0, $a1
    ctx->pc = 0x81cbf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
    // 0x81cbf4: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x81cbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x81cbf8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x81cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x81cbfc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x81cbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x81cc00: 0x8cc4e06c  lw          $a0, -0x1F94($a2)
    ctx->pc = 0x81cc00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x88E06Cu));
    // 0x81cc04: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x81CC04u;
    SET_GPR_U32(ctx, 31, 0x81CC0Cu);
    ctx->pc = 0x81CC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81CC04u;
    // 0x81cc08: 0x8cb00000  lw          $s0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x81CC04u, 0x81CC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81CC0Cu;
label_81cc0c:
    // 0x81cc0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x81cc0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_81cc10:
    // 0x81cc10: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x81cc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81cc14: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x81cc14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81cc18: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x81cc18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81cc1c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x81cc1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81cc20: 0x3e00008  jr          $ra
    ctx->pc = 0x81CC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CC20u;
        // 0x81cc24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81CC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81CC28u;
}
