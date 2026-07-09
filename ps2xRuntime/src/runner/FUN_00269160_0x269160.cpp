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

// Function: FUN_00269160
// Address: 0x269160 - 0x269230
void FUN_00269160_0x269160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00269160_0x269160");
#endif

    switch (ctx->pc) {
        case 0x2691a4u: goto label_2691a4;
        case 0x2691b8u: goto label_2691b8;
        case 0x2691c4u: goto label_2691c4;
        case 0x2691d8u: goto label_2691d8;
        case 0x2691ecu: goto label_2691ec;
        case 0x269204u: goto label_269204;
        case 0x269214u: goto label_269214;
        default: break;
    }

    ctx->pc = 0x269160u;

    // 0x269160: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x269160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x269164: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x269164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x269168: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x269168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26916c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x26916cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x269170: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x269170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269174: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x269174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x269178: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x269178u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26917c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x26917cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x269180: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x269180u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269184: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x269184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x269188: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x269188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x26918c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x26918cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x269190: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x269190u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x269194: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x269194u;
    {
        const bool branch_taken_0x269194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269194u;
        // 0x269198: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269194) {
            ctx->pc = 0x2691F4u;
            goto label_2691f4;
        }
    }
    ctx->pc = 0x26919Cu;
    // 0x26919c: 0xc0ae062  jal         func_2B8188
    ctx->pc = 0x26919Cu;
    SET_GPR_U32(ctx, 31, 0x2691A4u);
    ctx->pc = 0x2B8188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8188u, 0x26919Cu, 0x2691A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2691A4u;
label_2691a4:
    // 0x2691a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2691A4u;
    {
        const bool branch_taken_0x2691a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2691A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2691A4u;
        // 0x2691a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2691a4) {
            ctx->pc = 0x2691CCu;
            goto label_2691cc;
        }
    }
    ctx->pc = 0x2691ACu;
    // 0x2691ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2691acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2691b0: 0xc09a260  jal         func_268980
    ctx->pc = 0x2691B0u;
    SET_GPR_U32(ctx, 31, 0x2691B8u);
    ctx->pc = 0x2691B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2691B0u;
    // 0x2691b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268980u, 0x2691B0u, 0x2691B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2691B8u;
label_2691b8:
    // 0x2691b8: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x2691b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2691bc: 0xc09a206  jal         func_268818
    ctx->pc = 0x2691BCu;
    SET_GPR_U32(ctx, 31, 0x2691C4u);
    ctx->pc = 0x2691C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2691BCu;
    // 0x2691c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268818u, 0x2691BCu, 0x2691C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2691C4u;
label_2691c4:
    // 0x2691c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2691C4u;
    {
        const bool branch_taken_0x2691c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2691C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2691C4u;
        // 0x2691c8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2691c4) {
            ctx->pc = 0x2691DCu;
            goto label_2691dc;
        }
    }
    ctx->pc = 0x2691CCu;
label_2691cc:
    // 0x2691cc: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x2691ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2691d0: 0xc09a260  jal         func_268980
    ctx->pc = 0x2691D0u;
    SET_GPR_U32(ctx, 31, 0x2691D8u);
    ctx->pc = 0x2691D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2691D0u;
    // 0x2691d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268980u, 0x2691D0u, 0x2691D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2691D8u;
label_2691d8:
    // 0x2691d8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2691d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2691dc:
    // 0x2691dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2691dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2691e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2691e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2691e4: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2691E4u;
    SET_GPR_U32(ctx, 31, 0x2691ECu);
    ctx->pc = 0x2691E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2691E4u;
    // 0x2691e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2691E4u, 0x2691ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2691ECu;
label_2691ec:
    // 0x2691ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2691ECu;
    {
        const bool branch_taken_0x2691ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2691F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2691ECu;
        // 0x2691f0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2691ec) {
            ctx->pc = 0x269208u;
            goto label_269208;
        }
    }
    ctx->pc = 0x2691F4u;
label_2691f4:
    // 0x2691f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2691f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2691f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2691f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2691fc: 0xc09a260  jal         func_268980
    ctx->pc = 0x2691FCu;
    SET_GPR_U32(ctx, 31, 0x269204u);
    ctx->pc = 0x269200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2691FCu;
    // 0x269200: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268980u, 0x2691FCu, 0x269204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269204u;
label_269204:
    // 0x269204: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x269204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_269208:
    // 0x269208: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x269208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26920c: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x26920Cu;
    SET_GPR_U32(ctx, 31, 0x269214u);
    ctx->pc = 0x269210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26920Cu;
    // 0x269210: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x26920Cu, 0x269214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269214u;
label_269214:
    // 0x269214: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x269214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x269218: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x269218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26921c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26921cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269220: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x269220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269224: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x269224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269228: 0x3e00008  jr          $ra
    ctx->pc = 0x269228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269228u;
        // 0x26922c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269230u;
}
