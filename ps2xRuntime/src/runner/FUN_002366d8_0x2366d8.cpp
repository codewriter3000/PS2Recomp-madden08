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

// Function: FUN_002366d8
// Address: 0x2366d8 - 0x236758
void FUN_002366d8_0x2366d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002366d8_0x2366d8");
#endif

    switch (ctx->pc) {
        case 0x236708u: goto label_236708;
        case 0x236714u: goto label_236714;
        case 0x236734u: goto label_236734;
        case 0x236744u: goto label_236744;
        default: break;
    }

    ctx->pc = 0x2366d8u;

    // 0x2366d8: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x2366d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x2366dc: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2366dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2366e0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x2366e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2366e4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2366e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2366e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2366e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2366ec: 0x24420578  addiu       $v0, $v0, 0x578
    ctx->pc = 0x2366ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    // 0x2366f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2366f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2366f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2366f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2366f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2366f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2366fc: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x2366fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x236700: 0xc11c366  jal         func_470D98
    ctx->pc = 0x236700u;
    SET_GPR_U32(ctx, 31, 0x236708u);
    ctx->pc = 0x236704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236700u;
    // 0x236704: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x236700u, 0x236708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236708u;
label_236708:
    // 0x236708: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x236708u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23670c: 0xc11c402  jal         func_471008
    ctx->pc = 0x23670Cu;
    SET_GPR_U32(ctx, 31, 0x236714u);
    ctx->pc = 0x236710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23670Cu;
    // 0x236710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471008u, 0x23670Cu, 0x236714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236714u;
label_236714:
    // 0x236714: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x236714u;
    {
        const bool branch_taken_0x236714 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x236718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236714u;
        // 0x236718: 0x112600  sll         $a0, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236714) {
            ctx->pc = 0x236744u;
            goto label_236744;
        }
    }
    ctx->pc = 0x23671Cu;
    // 0x23671c: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x23671cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x236720: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x236720u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x236724: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x236724u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x236728: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x236728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23672c: 0xc11c448  jal         func_471120
    ctx->pc = 0x23672Cu;
    SET_GPR_U32(ctx, 31, 0x236734u);
    ctx->pc = 0x236730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23672Cu;
    // 0x236730: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x471120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471120u, 0x23672Cu, 0x236734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236734u;
label_236734:
    // 0x236734: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x236734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x236738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23673c: 0xc11c3c6  jal         func_470F18
    ctx->pc = 0x23673Cu;
    SET_GPR_U32(ctx, 31, 0x236744u);
    ctx->pc = 0x236740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23673Cu;
    // 0x236740: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470F18u, 0x23673Cu, 0x236744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236744u;
label_236744:
    // 0x236744: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x236744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x236748: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x236748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23674c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23674cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236750: 0x3e00008  jr          $ra
    ctx->pc = 0x236750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236750u;
        // 0x236754: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236758u;
}
