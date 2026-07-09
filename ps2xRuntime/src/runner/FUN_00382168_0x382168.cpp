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

// Function: FUN_00382168
// Address: 0x382168 - 0x3821f4
void FUN_00382168_0x382168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00382168_0x382168");
#endif

    switch (ctx->pc) {
        case 0x382168u: goto label_382168;
        case 0x38216cu: goto label_38216c;
        case 0x382170u: goto label_382170;
        case 0x382174u: goto label_382174;
        case 0x382178u: goto label_382178;
        case 0x38217cu: goto label_38217c;
        case 0x382180u: goto label_382180;
        case 0x382184u: goto label_382184;
        case 0x382188u: goto label_382188;
        case 0x38218cu: goto label_38218c;
        case 0x382190u: goto label_382190;
        case 0x382194u: goto label_382194;
        case 0x382198u: goto label_382198;
        case 0x38219cu: goto label_38219c;
        case 0x3821a0u: goto label_3821a0;
        case 0x3821a4u: goto label_3821a4;
        case 0x3821a8u: goto label_3821a8;
        case 0x3821acu: goto label_3821ac;
        case 0x3821b0u: goto label_3821b0;
        case 0x3821b4u: goto label_3821b4;
        case 0x3821b8u: goto label_3821b8;
        case 0x3821bcu: goto label_3821bc;
        case 0x3821c0u: goto label_3821c0;
        case 0x3821c4u: goto label_3821c4;
        case 0x3821c8u: goto label_3821c8;
        case 0x3821ccu: goto label_3821cc;
        case 0x3821d0u: goto label_3821d0;
        case 0x3821d4u: goto label_3821d4;
        case 0x3821d8u: goto label_3821d8;
        case 0x3821dcu: goto label_3821dc;
        case 0x3821e0u: goto label_3821e0;
        case 0x3821e4u: goto label_3821e4;
        case 0x3821e8u: goto label_3821e8;
        case 0x3821ecu: goto label_3821ec;
        case 0x3821f0u: goto label_3821f0;
        default: break;
    }

    ctx->pc = 0x382168u;

label_382168:
    // 0x382168: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38216c:
    // 0x38216c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38216cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_382170:
    // 0x382170: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382174:
    // 0x382174: 0x2442ee20  addiu       $v0, $v0, -0x11E0
    ctx->pc = 0x382174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962720));
label_382178:
    // 0x382178: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38217c:
    // 0x38217c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38217cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382180:
    // 0x382180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382184:
    // 0x382184: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x382184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_382188:
    // 0x382188: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x382188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_38218c:
    // 0x38218c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_382190:
    if (ctx->pc == 0x382190u) {
        ctx->pc = 0x382190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38218Cu;
        // 0x382190: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382194u;
        goto label_382194;
    }
    ctx->pc = 0x38218Cu;
    {
        const bool branch_taken_0x38218c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x382190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38218Cu;
        // 0x382190: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38218c) {
            ctx->pc = 0x3821B4u;
            goto label_3821b4;
        }
    }
    ctx->pc = 0x382194u;
label_382194:
    // 0x382194: 0xc117170  jal         func_45C5C0
label_382198:
    if (ctx->pc == 0x382198u) {
        ctx->pc = 0x38219Cu;
        goto label_38219c;
    }
    ctx->pc = 0x382194u;
    SET_GPR_U32(ctx, 31, 0x38219Cu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x382194u, 0x38219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38219Cu;
label_38219c:
    // 0x38219c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38219cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3821a0:
    // 0x3821a0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3821a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3821a4:
    // 0x3821a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3821a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3821a8:
    // 0x3821a8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3821a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3821ac:
    // 0x3821ac: 0xc0f809  jalr        $a2
label_3821b0:
    if (ctx->pc == 0x3821B0u) {
        ctx->pc = 0x3821B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821ACu;
        // 0x3821b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821B4u;
        goto label_3821b4;
    }
    ctx->pc = 0x3821ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3821B4u);
        ctx->pc = 0x3821B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821ACu;
        // 0x3821b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3821ACu, 0x3821B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3821B4u;
label_3821b4:
    // 0x3821b4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3821b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3821b8:
    // 0x3821b8: 0xc0e5a50  jal         func_396940
label_3821bc:
    if (ctx->pc == 0x3821BCu) {
        ctx->pc = 0x3821BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821B8u;
        // 0x3821bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821C0u;
        goto label_3821c0;
    }
    ctx->pc = 0x3821B8u;
    SET_GPR_U32(ctx, 31, 0x3821C0u);
    ctx->pc = 0x3821BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3821B8u;
    // 0x3821bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396940u, 0x3821B8u, 0x3821C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3821C0u;
label_3821c0:
    // 0x3821c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3821c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3821c4:
    // 0x3821c4: 0xc115cda  jal         func_457368
label_3821c8:
    if (ctx->pc == 0x3821C8u) {
        ctx->pc = 0x3821C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821C4u;
        // 0x3821c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821CCu;
        goto label_3821cc;
    }
    ctx->pc = 0x3821C4u;
    SET_GPR_U32(ctx, 31, 0x3821CCu);
    ctx->pc = 0x3821C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3821C4u;
    // 0x3821c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3821C4u, 0x3821CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3821CCu;
label_3821cc:
    // 0x3821cc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3821ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3821d0:
    // 0x3821d0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3821d4:
    if (ctx->pc == 0x3821D4u) {
        ctx->pc = 0x3821D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821D0u;
        // 0x3821d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821D8u;
        goto label_3821d8;
    }
    ctx->pc = 0x3821D0u;
    {
        const bool branch_taken_0x3821d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3821d0) {
            ctx->pc = 0x3821D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3821D0u;
            // 0x3821d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3821E4u;
            goto label_3821e4;
        }
    }
    ctx->pc = 0x3821D8u;
label_3821d8:
    // 0x3821d8: 0xc115cfa  jal         func_4573E8
label_3821dc:
    if (ctx->pc == 0x3821DCu) {
        ctx->pc = 0x3821DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821D8u;
        // 0x3821dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821E0u;
        goto label_3821e0;
    }
    ctx->pc = 0x3821D8u;
    SET_GPR_U32(ctx, 31, 0x3821E0u);
    ctx->pc = 0x3821DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3821D8u;
    // 0x3821dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3821D8u, 0x3821E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3821E0u;
label_3821e0:
    // 0x3821e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3821e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3821e4:
    // 0x3821e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3821e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3821e8:
    // 0x3821e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3821e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3821ec:
    // 0x3821ec: 0x3e00008  jr          $ra
label_3821f0:
    if (ctx->pc == 0x3821F0u) {
        ctx->pc = 0x3821F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821ECu;
        // 0x3821f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3821F4u;
        goto label_fallthrough_0x3821ec;
    }
    ctx->pc = 0x3821ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3821F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3821ECu;
        // 0x3821f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3821ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3821ec:
    ctx->pc = 0x3821F4u;
}
