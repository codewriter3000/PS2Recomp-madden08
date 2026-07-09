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

// Function: FUN_0020b628
// Address: 0x20b628 - 0x20b6c0
void FUN_0020b628_0x20b628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020b628_0x20b628");
#endif

    switch (ctx->pc) {
        case 0x20b644u: goto label_20b644;
        case 0x20b65cu: goto label_20b65c;
        case 0x20b670u: goto label_20b670;
        case 0x20b68cu: goto label_20b68c;
        case 0x20b69cu: goto label_20b69c;
        case 0x20b6a4u: goto label_20b6a4;
        default: break;
    }

    ctx->pc = 0x20b628u;

    // 0x20b628: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20b628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20b62c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x20b62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x20b630: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x20b630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20b634: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x20b634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x20b638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20b638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20b63c: 0xc082162  jal         func_208588
    ctx->pc = 0x20B63Cu;
    SET_GPR_U32(ctx, 31, 0x20B644u);
    ctx->pc = 0x20B640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B63Cu;
    // 0x20b640: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208588u, 0x20B63Cu, 0x20B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B644u;
label_20b644:
    // 0x20b644: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x20b644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b648: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x20b648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x20b64c: 0x3c055259  lui         $a1, 0x5259
    ctx->pc = 0x20b64cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21081 << 16));
    // 0x20b650: 0x2484b168  addiu       $a0, $a0, -0x4E98
    ctx->pc = 0x20b650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947176));
    // 0x20b654: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x20B654u;
    SET_GPR_U32(ctx, 31, 0x20B65Cu);
    ctx->pc = 0x20B658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B654u;
    // 0x20b658: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x20B654u, 0x20B65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B65Cu;
label_20b65c:
    // 0x20b65c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20b65cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b660: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20B660u;
    {
        const bool branch_taken_0x20b660 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B660u;
        // 0x20b664: 0x11800b  movn        $s0, $zero, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b660) {
            ctx->pc = 0x20B674u;
            goto label_20b674;
        }
    }
    ctx->pc = 0x20B668u;
    // 0x20b668: 0xc082cf4  jal         func_20B3D0
    ctx->pc = 0x20B668u;
    SET_GPR_U32(ctx, 31, 0x20B670u);
    ctx->pc = 0x20B3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B3D0u, 0x20B668u, 0x20B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B670u;
label_20b670:
    // 0x20b670: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20b670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20b674:
    // 0x20b674: 0x16120009  bne         $s0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x20B674u;
    {
        const bool branch_taken_0x20b674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x20b674) {
            ctx->pc = 0x20B69Cu;
            goto label_20b69c;
        }
    }
    ctx->pc = 0x20B67Cu;
    // 0x20b67c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B67Cu;
    {
        const bool branch_taken_0x20b67c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B67Cu;
        // 0x20b680: 0x3c045259  lui         $a0, 0x5259 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21081 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b67c) {
            ctx->pc = 0x20B694u;
            goto label_20b694;
        }
    }
    ctx->pc = 0x20B684u;
    // 0x20b684: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x20B684u;
    SET_GPR_U32(ctx, 31, 0x20B68Cu);
    ctx->pc = 0x20B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B684u;
    // 0x20b688: 0x34845250  ori         $a0, $a0, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x20B684u, 0x20B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B68Cu;
label_20b68c:
    // 0x20b68c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20B68Cu;
    {
        const bool branch_taken_0x20b68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B68Cu;
        // 0x20b690: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b68c) {
            ctx->pc = 0x20B69Cu;
            goto label_20b69c;
        }
    }
    ctx->pc = 0x20B694u;
label_20b694:
    // 0x20b694: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x20B694u;
    SET_GPR_U32(ctx, 31, 0x20B69Cu);
    ctx->pc = 0x20B698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B694u;
    // 0x20b698: 0x34845250  ori         $a0, $a0, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x20B694u, 0x20B69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B69Cu;
label_20b69c:
    // 0x20b69c: 0xc0821fc  jal         func_2087F0
    ctx->pc = 0x20B69Cu;
    SET_GPR_U32(ctx, 31, 0x20B6A4u);
    ctx->pc = 0x2087F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087F0u, 0x20B69Cu, 0x20B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B6A4u;
label_20b6a4:
    // 0x20b6a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x20b6a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b6a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x20b6a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b6ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20b6acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b6b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x20b6b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b6b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x20B6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B6B8u;
        // 0x20b6bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B6C0u;
}
