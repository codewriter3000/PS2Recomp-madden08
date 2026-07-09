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

// Function: sub_006F3258
// Address: 0x6f3258 - 0x6f3318
void sub_006F3258_0x6f3258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F3258_0x6f3258");
#endif

    switch (ctx->pc) {
        case 0x6f3290u: goto label_6f3290;
        case 0x6f32a4u: goto label_6f32a4;
        case 0x6f32b4u: goto label_6f32b4;
        case 0x6f32bcu: goto label_6f32bc;
        case 0x6f32d4u: goto label_6f32d4;
        case 0x6f32f4u: goto label_6f32f4;
        default: break;
    }

    ctx->pc = 0x6f3258u;

    // 0x6f3258: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f3258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f325c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f3260: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f3260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f3264: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6f3264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3268: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f3268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f326c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6f326cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3270: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6f3270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6f3274: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6f3274u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3278: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6f3278u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f327c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f327cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f3280: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f3280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f3284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3288: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F3288u;
    SET_GPR_U32(ctx, 31, 0x6F3290u);
    ctx->pc = 0x6F328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3288u;
    // 0x6f328c: 0x24060218  addiu       $a2, $zero, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F3288u, 0x6F3290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3290u;
label_6f3290:
    // 0x6f3290: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6f3290u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3294: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6f3294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3298: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f3298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f329c: 0xc1bc6bc  jal         func_6F1AF0
    ctx->pc = 0x6F329Cu;
    SET_GPR_U32(ctx, 31, 0x6F32A4u);
    ctx->pc = 0x6F32A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F329Cu;
    // 0x6f32a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F1AF0u, 0x6F329Cu, 0x6F32A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F32A4u;
label_6f32a4:
    // 0x6f32a4: 0x8e4501e4  lw          $a1, 0x1E4($s2)
    ctx->pc = 0x6f32a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 484)));
    // 0x6f32a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f32a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f32ac: 0xc1bc746  jal         func_6F1D18
    ctx->pc = 0x6F32ACu;
    SET_GPR_U32(ctx, 31, 0x6F32B4u);
    ctx->pc = 0x6F32B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F32ACu;
    // 0x6f32b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F1D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F1D18u, 0x6F32ACu, 0x6F32B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F32B4u;
label_6f32b4:
    // 0x6f32b4: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6F32B4u;
    SET_GPR_U32(ctx, 31, 0x6F32BCu);
    ctx->pc = 0x6F32B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F32B4u;
    // 0x6f32b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6F32B4u, 0x6F32BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F32BCu;
label_6f32bc:
    // 0x6f32bc: 0x8e4501e4  lw          $a1, 0x1E4($s2)
    ctx->pc = 0x6f32bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 484)));
    // 0x6f32c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f32c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f32c4: 0x8e4601e0  lw          $a2, 0x1E0($s2)
    ctx->pc = 0x6f32c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 480)));
    // 0x6f32c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f32c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f32cc: 0xc1bc7fc  jal         func_6F1FF0
    ctx->pc = 0x6F32CCu;
    SET_GPR_U32(ctx, 31, 0x6F32D4u);
    ctx->pc = 0x6F32D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F32CCu;
    // 0x6f32d0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F1FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F1FF0u, 0x6F32CCu, 0x6F32D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F32D4u;
label_6f32d4:
    // 0x6f32d4: 0x32020002  andi        $v0, $s0, 0x2
    ctx->pc = 0x6f32d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x6f32d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F32D8u;
    {
        const bool branch_taken_0x6f32d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F32DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F32D8u;
        // 0x6f32dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f32d8) {
            ctx->pc = 0x6F32F4u;
            goto label_6f32f4;
        }
    }
    ctx->pc = 0x6F32E0u;
    // 0x6f32e0: 0x32070008  andi        $a3, $s0, 0x8
    ctx->pc = 0x6f32e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
    // 0x6f32e4: 0x8e4501e4  lw          $a1, 0x1E4($s2)
    ctx->pc = 0x6f32e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 484)));
    // 0x6f32e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f32e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f32ec: 0xc1bcaa4  jal         func_6F2A90
    ctx->pc = 0x6F32ECu;
    SET_GPR_U32(ctx, 31, 0x6F32F4u);
    ctx->pc = 0x6F32F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F32ECu;
    // 0x6f32f0: 0x7382b  sltu        $a3, $zero, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A90u, 0x6F32ECu, 0x6F32F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F32F4u;
label_6f32f4:
    // 0x6f32f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6f32f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f32f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f32f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f32fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f32fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f3300: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f3300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f3304: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6f3304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f3308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f3308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f330c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F330Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F330Cu;
        // 0x6f3310: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F330Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3314u;
    // 0x6f3314: 0x0  nop
    ctx->pc = 0x6f3314u;
    // NOP
}
