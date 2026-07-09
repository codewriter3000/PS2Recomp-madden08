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

// Function: sub_00563580
// Address: 0x563580 - 0x563660
void sub_00563580_0x563580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00563580_0x563580");
#endif

    switch (ctx->pc) {
        case 0x5635dcu: goto label_5635dc;
        case 0x5635ecu: goto label_5635ec;
        case 0x5635fcu: goto label_5635fc;
        case 0x563608u: goto label_563608;
        case 0x563618u: goto label_563618;
        default: break;
    }

    ctx->pc = 0x563580u;

    // 0x563580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x563580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x563584: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563588: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x563588u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56358c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x56358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x563590: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x563590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x563594: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x563594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563598: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x563598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x56359c: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x56359Cu;
    {
        const bool branch_taken_0x56359c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5635A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56359Cu;
        // 0x5635a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56359c) {
            ctx->pc = 0x563644u;
            goto label_563644;
        }
    }
    ctx->pc = 0x5635A4u;
    // 0x5635a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5635a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5635a8: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x5635a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x5635ac: 0x9043001f  lbu         $v1, 0x1F($v0)
    ctx->pc = 0x5635acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31)));
    // 0x5635b0: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x5635B0u;
    {
        const bool branch_taken_0x5635b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5635B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5635B0u;
        // 0x5635b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5635b0) {
            ctx->pc = 0x563648u;
            goto label_563648;
        }
    }
    ctx->pc = 0x5635B8u;
    // 0x5635b8: 0x9383901a  lbu         $v1, -0x6FE6($gp)
    ctx->pc = 0x5635b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938650)));
    // 0x5635bc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5635bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5635c0: 0x2442cdf8  addiu       $v0, $v0, -0x3208
    ctx->pc = 0x5635c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954488));
    // 0x5635c4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x5635c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x5635c8: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x5635c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5635cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5635ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5635d0: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x5635d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5635d4: 0xc1588d8  jal         func_562360
    ctx->pc = 0x5635D4u;
    SET_GPR_U32(ctx, 31, 0x5635DCu);
    ctx->pc = 0x5635D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5635D4u;
    // 0x5635d8: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562360u, 0x5635D4u, 0x5635DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5635DCu;
label_5635dc:
    // 0x5635dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5635dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5635e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5635e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5635e4: 0xc158aa4  jal         func_562A90
    ctx->pc = 0x5635E4u;
    SET_GPR_U32(ctx, 31, 0x5635ECu);
    ctx->pc = 0x5635E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5635E4u;
    // 0x5635e8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562A90u, 0x5635E4u, 0x5635ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5635ECu;
label_5635ec:
    // 0x5635ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5635ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5635f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5635f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5635f4: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5635F4u;
    SET_GPR_U32(ctx, 31, 0x5635FCu);
    ctx->pc = 0x5635F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5635F4u;
    // 0x5635f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5635F4u, 0x5635FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5635FCu;
label_5635fc:
    // 0x5635fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5635fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563600: 0xc12a742  jal         func_4A9D08
    ctx->pc = 0x563600u;
    SET_GPR_U32(ctx, 31, 0x563608u);
    ctx->pc = 0x563604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563600u;
    // 0x563604: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9D08u, 0x563600u, 0x563608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563608u;
label_563608:
    // 0x563608: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56360c: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x56360cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563610: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x563610u;
    SET_GPR_U32(ctx, 31, 0x563618u);
    ctx->pc = 0x563614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563610u;
    // 0x563614: 0x90440019  lbu         $a0, 0x19($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x563610u, 0x563618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563618u;
label_563618:
    // 0x563618: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x563618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x56361c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x56361cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x563620: 0x3c04ffdc  lui         $a0, 0xFFDC
    ctx->pc = 0x563620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65500 << 16));
    // 0x563624: 0x3c01c220  lui         $at, 0xC220
    ctx->pc = 0x563624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49696 << 16));
    // 0x563628: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x563628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56362c: 0x348471c7  ori         $a0, $a0, 0x71C7
    ctx->pc = 0x56362cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29127);
    // 0x563630: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x563630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x563634: 0xe44101b0  swc1        $f1, 0x1B0($v0)
    ctx->pc = 0x563634u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
    // 0x563638: 0xa04301c0  sb          $v1, 0x1C0($v0)
    ctx->pc = 0x563638u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 448), (uint8_t)GPR_U32(ctx, 3));
    // 0x56363c: 0xe44001b4  swc1        $f0, 0x1B4($v0)
    ctx->pc = 0x56363cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 436), bits); }
    // 0x563640: 0xac4401bc  sw          $a0, 0x1BC($v0)
    ctx->pc = 0x563640u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 444), GPR_U32(ctx, 4));
label_563644:
    // 0x563644: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x563644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_563648:
    // 0x563648: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x563648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56364c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x56364cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x563650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x563650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x563654: 0x3e00008  jr          $ra
    ctx->pc = 0x563654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x563658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563654u;
        // 0x563658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x563654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56365Cu;
    // 0x56365c: 0x0  nop
    ctx->pc = 0x56365cu;
    // NOP
}
