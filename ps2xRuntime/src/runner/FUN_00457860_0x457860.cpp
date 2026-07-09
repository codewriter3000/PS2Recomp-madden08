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

// Function: FUN_00457860
// Address: 0x457860 - 0x4578d0
void FUN_00457860_0x457860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457860_0x457860");
#endif

    switch (ctx->pc) {
        case 0x457860u: goto label_457860;
        case 0x457864u: goto label_457864;
        case 0x457868u: goto label_457868;
        case 0x45786cu: goto label_45786c;
        case 0x457870u: goto label_457870;
        case 0x457874u: goto label_457874;
        case 0x457878u: goto label_457878;
        case 0x45787cu: goto label_45787c;
        case 0x457880u: goto label_457880;
        case 0x457884u: goto label_457884;
        case 0x457888u: goto label_457888;
        case 0x45788cu: goto label_45788c;
        case 0x457890u: goto label_457890;
        case 0x457894u: goto label_457894;
        case 0x457898u: goto label_457898;
        case 0x45789cu: goto label_45789c;
        case 0x4578a0u: goto label_4578a0;
        case 0x4578a4u: goto label_4578a4;
        case 0x4578a8u: goto label_4578a8;
        case 0x4578acu: goto label_4578ac;
        case 0x4578b0u: goto label_4578b0;
        case 0x4578b4u: goto label_4578b4;
        case 0x4578b8u: goto label_4578b8;
        case 0x4578bcu: goto label_4578bc;
        case 0x4578c0u: goto label_4578c0;
        case 0x4578c4u: goto label_4578c4;
        case 0x4578c8u: goto label_4578c8;
        case 0x4578ccu: goto label_4578cc;
        default: break;
    }

    ctx->pc = 0x457860u;

label_457860:
    // 0x457860: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x457860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_457864:
    // 0x457864: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x457864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_457868:
    // 0x457868: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x457868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45786c:
    // 0x45786c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45786cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_457870:
    // 0x457870: 0x24920024  addiu       $s2, $a0, 0x24
    ctx->pc = 0x457870u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_457874:
    // 0x457874: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x457874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_457878:
    // 0x457878: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x457878u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_45787c:
    // 0x45787c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_457880:
    if (ctx->pc == 0x457880u) {
        ctx->pc = 0x457880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45787Cu;
        // 0x457880: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457884u;
        goto label_457884;
    }
    ctx->pc = 0x45787Cu;
    {
        const bool branch_taken_0x45787c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x457880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45787Cu;
        // 0x457880: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45787c) {
            ctx->pc = 0x4578B8u;
            goto label_4578b8;
        }
    }
    ctx->pc = 0x457884u;
label_457884:
    // 0x457884: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x457884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_457888:
    // 0x457888: 0xc117016  jal         func_45C058
label_45788c:
    if (ctx->pc == 0x45788Cu) {
        ctx->pc = 0x45788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457888u;
        // 0x45788c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457890u;
        goto label_457890;
    }
    ctx->pc = 0x457888u;
    SET_GPR_U32(ctx, 31, 0x457890u);
    ctx->pc = 0x45788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457888u;
    // 0x45788c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x457888u, 0x457890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457890u;
label_457890:
    // 0x457890: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x457890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_457894:
    // 0x457894: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x457894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_457898:
    // 0x457898: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x457898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45789c:
    // 0x45789c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45789cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_4578a0:
    // 0x4578a0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4578a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_4578a4:
    // 0x4578a4: 0x60f809  jalr        $v1
label_4578a8:
    if (ctx->pc == 0x4578A8u) {
        ctx->pc = 0x4578A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4578A4u;
        // 0x4578a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4578ACu;
        goto label_4578ac;
    }
    ctx->pc = 0x4578A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4578ACu);
        ctx->pc = 0x4578A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4578A4u;
        // 0x4578a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4578A4u, 0x4578ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4578ACu;
label_4578ac:
    // 0x4578ac: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x4578acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_4578b0:
    // 0x4578b0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_4578b4:
    if (ctx->pc == 0x4578B4u) {
        ctx->pc = 0x4578B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4578B0u;
        // 0x4578b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4578B8u;
        goto label_4578b8;
    }
    ctx->pc = 0x4578B0u;
    {
        const bool branch_taken_0x4578b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4578B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4578B0u;
        // 0x4578b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4578b0) {
            ctx->pc = 0x457888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_457888;
        }
    }
    ctx->pc = 0x4578B8u;
label_4578b8:
    // 0x4578b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4578b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4578bc:
    // 0x4578bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4578bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4578c0:
    // 0x4578c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4578c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4578c4:
    // 0x4578c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4578c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4578c8:
    // 0x4578c8: 0x3e00008  jr          $ra
label_4578cc:
    if (ctx->pc == 0x4578CCu) {
        ctx->pc = 0x4578CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4578C8u;
        // 0x4578cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4578D0u;
        goto label_fallthrough_0x4578c8;
    }
    ctx->pc = 0x4578C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4578CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4578C8u;
        // 0x4578cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4578C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4578c8:
    ctx->pc = 0x4578D0u;
}
