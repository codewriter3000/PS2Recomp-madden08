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

// Function: sub_00630330
// Address: 0x630330 - 0x6303d0
void sub_00630330_0x630330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00630330_0x630330");
#endif

    switch (ctx->pc) {
        case 0x63034cu: goto label_63034c;
        case 0x6303a4u: goto label_6303a4;
        default: break;
    }

    ctx->pc = 0x630330u;

    // 0x630330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x630330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x630334: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x630334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x630338: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x630338u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x63033c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x63033cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630340: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x630340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x630344: 0xc18c13c  jal         func_6304F0
    ctx->pc = 0x630344u;
    SET_GPR_U32(ctx, 31, 0x63034Cu);
    ctx->pc = 0x630348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630344u;
    // 0x630348: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6304F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6304F0u, 0x630344u, 0x63034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63034Cu;
label_63034c:
    // 0x63034c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x63034cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x630350: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x630350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x630354: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x630354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x630358: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x630358u;
    {
        const bool branch_taken_0x630358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630358u;
        // 0x63035c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630358) {
            ctx->pc = 0x630380u;
            goto label_630380;
        }
    }
    ctx->pc = 0x630360u;
    // 0x630360: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x630360u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x630364: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x630364u;
    {
        const bool branch_taken_0x630364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630364u;
        // 0x630368: 0x64102a  slt         $v0, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x630364) {
            ctx->pc = 0x630374u;
            goto label_630374;
        }
    }
    ctx->pc = 0x63036Cu;
    // 0x63036c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x63036Cu;
    {
        const bool branch_taken_0x63036c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63036c) {
            ctx->pc = 0x630370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63036Cu;
            // 0x630370: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630384u;
            goto label_630384;
        }
    }
    ctx->pc = 0x630374u;
label_630374:
    // 0x630374: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x630374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x630378: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x630378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x63037c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x63037cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_630380:
    // 0x630380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x630380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_630384:
    // 0x630384: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x630384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x630388: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x630388u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x63038c: 0xb08023  subu        $s0, $a1, $s0
    ctx->pc = 0x63038cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x630390: 0x1017c2  srl         $v0, $s0, 31
    ctx->pc = 0x630390u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x630394: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x630394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x630398: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x630398u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x63039c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x63039Cu;
    SET_GPR_U32(ctx, 31, 0x6303A4u);
    ctx->pc = 0x6303A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63039Cu;
    // 0x6303a0: 0xb02823  subu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x63039Cu, 0x6303A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6303A4u;
label_6303a4:
    // 0x6303a4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x6303a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x6303a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6303a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6303ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6303acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6303b0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x6303b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x6303b4: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x6303b4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6303b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6303b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6303bc: 0x10100b  movn        $v0, $zero, $s0
    ctx->pc = 0x6303bcu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x6303c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6303c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6303c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6303C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6303C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6303C4u;
        // 0x6303c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6303C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6303CCu;
    // 0x6303cc: 0x0  nop
    ctx->pc = 0x6303ccu;
    // NOP
}
