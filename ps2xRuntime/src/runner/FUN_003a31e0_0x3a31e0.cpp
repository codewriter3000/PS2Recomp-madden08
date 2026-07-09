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

// Function: FUN_003a31e0
// Address: 0x3a31e0 - 0x3a3250
void FUN_003a31e0_0x3a31e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a31e0_0x3a31e0");
#endif

    switch (ctx->pc) {
        case 0x3a31e0u: goto label_3a31e0;
        case 0x3a31e4u: goto label_3a31e4;
        case 0x3a31e8u: goto label_3a31e8;
        case 0x3a31ecu: goto label_3a31ec;
        case 0x3a31f0u: goto label_3a31f0;
        case 0x3a31f4u: goto label_3a31f4;
        case 0x3a31f8u: goto label_3a31f8;
        case 0x3a31fcu: goto label_3a31fc;
        case 0x3a3200u: goto label_3a3200;
        case 0x3a3204u: goto label_3a3204;
        case 0x3a3208u: goto label_3a3208;
        case 0x3a320cu: goto label_3a320c;
        case 0x3a3210u: goto label_3a3210;
        case 0x3a3214u: goto label_3a3214;
        case 0x3a3218u: goto label_3a3218;
        case 0x3a321cu: goto label_3a321c;
        case 0x3a3220u: goto label_3a3220;
        case 0x3a3224u: goto label_3a3224;
        case 0x3a3228u: goto label_3a3228;
        case 0x3a322cu: goto label_3a322c;
        case 0x3a3230u: goto label_3a3230;
        case 0x3a3234u: goto label_3a3234;
        case 0x3a3238u: goto label_3a3238;
        case 0x3a323cu: goto label_3a323c;
        case 0x3a3240u: goto label_3a3240;
        case 0x3a3244u: goto label_3a3244;
        case 0x3a3248u: goto label_3a3248;
        case 0x3a324cu: goto label_3a324c;
        default: break;
    }

    ctx->pc = 0x3a31e0u;

label_3a31e0:
    // 0x3a31e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a31e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a31e4:
    // 0x3a31e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a31e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a31e8:
    // 0x3a31e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a31e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a31ec:
    // 0x3a31ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a31ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a31f0:
    // 0x3a31f0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3a31f4:
    if (ctx->pc == 0x3A31F4u) {
        ctx->pc = 0x3A31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A31F0u;
        // 0x3a31f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A31F8u;
        goto label_3a31f8;
    }
    ctx->pc = 0x3A31F0u;
    {
        const bool branch_taken_0x3a31f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A31F0u;
        // 0x3a31f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a31f0) {
            ctx->pc = 0x3A3234u;
            goto label_3a3234;
        }
    }
    ctx->pc = 0x3A31F8u;
label_3a31f8:
    // 0x3a31f8: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x3a31f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3a31fc:
    // 0x3a31fc: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a31fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3200:
    // 0x3a3200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a3200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a3204:
    // 0x3a3204: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x3a3204u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_3a3208:
    // 0x3a3208: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x3a3208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3a320c:
    // 0x3a320c: 0xc0e94d2  jal         func_3A5348
label_3a3210:
    if (ctx->pc == 0x3A3210u) {
        ctx->pc = 0x3A3210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A320Cu;
        // 0x3a3210: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3214u;
        goto label_3a3214;
    }
    ctx->pc = 0x3A320Cu;
    SET_GPR_U32(ctx, 31, 0x3A3214u);
    ctx->pc = 0x3A3210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A320Cu;
    // 0x3a3210: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A320Cu, 0x3A3214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3214u;
label_3a3214:
    // 0x3a3214: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a3214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a3218:
    // 0x3a3218: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3a3218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a321c:
    // 0x3a321c: 0x40f809  jalr        $v0
label_3a3220:
    if (ctx->pc == 0x3A3220u) {
        ctx->pc = 0x3A3220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A321Cu;
        // 0x3a3220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3224u;
        goto label_3a3224;
    }
    ctx->pc = 0x3A321Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A3224u);
        ctx->pc = 0x3A3220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A321Cu;
        // 0x3a3220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A321Cu, 0x3A3224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A3224u;
label_3a3224:
    // 0x3a3224: 0xc0e950e  jal         func_3A5438
label_3a3228:
    if (ctx->pc == 0x3A3228u) {
        ctx->pc = 0x3A3228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3224u;
        // 0x3a3228: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A322Cu;
        goto label_3a322c;
    }
    ctx->pc = 0x3A3224u;
    SET_GPR_U32(ctx, 31, 0x3A322Cu);
    ctx->pc = 0x3A3228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3224u;
    // 0x3a3228: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A3224u, 0x3A322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A322Cu;
label_3a322c:
    // 0x3a322c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a3230:
    if (ctx->pc == 0x3A3230u) {
        ctx->pc = 0x3A3230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A322Cu;
        // 0x3a3230: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3234u;
        goto label_3a3234;
    }
    ctx->pc = 0x3A322Cu;
    {
        const bool branch_taken_0x3a322c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A322Cu;
        // 0x3a3230: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a322c) {
            ctx->pc = 0x3A3240u;
            goto label_3a3240;
        }
    }
    ctx->pc = 0x3A3234u;
label_3a3234:
    // 0x3a3234: 0xc0e94f0  jal         func_3A53C0
label_3a3238:
    if (ctx->pc == 0x3A3238u) {
        ctx->pc = 0x3A323Cu;
        goto label_3a323c;
    }
    ctx->pc = 0x3A3234u;
    SET_GPR_U32(ctx, 31, 0x3A323Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3234u, 0x3A323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A323Cu;
label_3a323c:
    // 0x3a323c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a323cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a3240:
    // 0x3a3240: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a3240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a3244:
    // 0x3a3244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3248:
    // 0x3a3248: 0x3e00008  jr          $ra
label_3a324c:
    if (ctx->pc == 0x3A324Cu) {
        ctx->pc = 0x3A324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3248u;
        // 0x3a324c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3250u;
        goto label_fallthrough_0x3a3248;
    }
    ctx->pc = 0x3A3248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3248u;
        // 0x3a324c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a3248:
    ctx->pc = 0x3A3250u;
}
