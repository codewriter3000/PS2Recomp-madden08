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

// Function: FUN_00349868
// Address: 0x349868 - 0x349904
void FUN_00349868_0x349868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00349868_0x349868");
#endif

    switch (ctx->pc) {
        case 0x3498a0u: goto label_3498a0;
        case 0x3498b0u: goto label_3498b0;
        case 0x3498ccu: goto label_3498cc;
        case 0x3498d8u: goto label_3498d8;
        case 0x3498ecu: goto label_3498ec;
        default: break;
    }

    ctx->pc = 0x349868u;

    // 0x349868: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x349868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x34986c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34986cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x349870: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x349870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x349874: 0x24428580  addiu       $v0, $v0, -0x7A80
    ctx->pc = 0x349874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935936));
    // 0x349878: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x349878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x34987c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34987cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349880: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x349880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x349884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x349888: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x349888u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x34988c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x34988cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x349890: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x349890u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x349894: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x349894u;
    {
        const bool branch_taken_0x349894 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x349898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349894u;
        // 0x349898: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349894) {
            ctx->pc = 0x3498B8u;
            goto label_3498b8;
        }
    }
    ctx->pc = 0x34989Cu;
    // 0x34989c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x34989cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3498a0:
    // 0x3498a0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3498a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3498a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3498a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3498a8: 0xc116fbc  jal         func_45BEF0
    ctx->pc = 0x3498A8u;
    SET_GPR_U32(ctx, 31, 0x3498B0u);
    ctx->pc = 0x3498ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3498A8u;
    // 0x3498ac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x3498A8u, 0x3498B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3498B0u;
label_3498b0:
    // 0x3498b0: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3498B0u;
    {
        const bool branch_taken_0x3498b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3498b0) {
            ctx->pc = 0x3498B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3498B0u;
            // 0x3498b4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3498A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3498a0;
        }
    }
    ctx->pc = 0x3498B8u;
label_3498b8:
    // 0x3498b8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3498b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3498bc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3498BCu;
    {
        const bool branch_taken_0x3498bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3498bc) {
            ctx->pc = 0x3498C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3498BCu;
            // 0x3498c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3498D0u;
            goto label_3498d0;
        }
    }
    ctx->pc = 0x3498C4u;
    // 0x3498c4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3498C4u;
    SET_GPR_U32(ctx, 31, 0x3498CCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3498C4u, 0x3498CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3498CCu;
label_3498cc:
    // 0x3498cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3498ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3498d0:
    // 0x3498d0: 0xc0dbd96  jal         func_36F658
    ctx->pc = 0x3498D0u;
    SET_GPR_U32(ctx, 31, 0x3498D8u);
    ctx->pc = 0x3498D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3498D0u;
    // 0x3498d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F658u, 0x3498D0u, 0x3498D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3498D8u;
label_3498d8:
    // 0x3498d8: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3498d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x3498dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3498DCu;
    {
        const bool branch_taken_0x3498dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3498E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3498DCu;
        // 0x3498e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3498dc) {
            ctx->pc = 0x3498F0u;
            goto label_3498f0;
        }
    }
    ctx->pc = 0x3498E4u;
    // 0x3498e4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3498E4u;
    SET_GPR_U32(ctx, 31, 0x3498ECu);
    ctx->pc = 0x3498E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3498E4u;
    // 0x3498e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3498E4u, 0x3498ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3498ECu;
label_3498ec:
    // 0x3498ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3498ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3498f0:
    // 0x3498f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3498f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3498f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3498f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3498f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3498f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3498fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3498FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3498FCu;
        // 0x349900: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3498FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349904u;
}
