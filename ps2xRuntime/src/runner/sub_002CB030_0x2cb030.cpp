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

// Function: sub_002CB030
// Address: 0x2cb030 - 0x2cb118
void sub_002CB030_0x2cb030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CB030_0x2cb030");
#endif

    switch (ctx->pc) {
        case 0x2cb048u: goto label_2cb048;
        case 0x2cb05cu: goto label_2cb05c;
        case 0x2cb078u: goto label_2cb078;
        case 0x2cb08cu: goto label_2cb08c;
        case 0x2cb0b8u: goto label_2cb0b8;
        case 0x2cb0d4u: goto label_2cb0d4;
        case 0x2cb0e8u: goto label_2cb0e8;
        case 0x2cb0fcu: goto label_2cb0fc;
        default: break;
    }

    ctx->pc = 0x2cb030u;

    // 0x2cb030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2cb030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2cb034: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2cb034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2cb038: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cb038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb03c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cb03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cb040: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB040u;
    SET_GPR_U32(ctx, 31, 0x2CB048u);
    ctx->pc = 0x2CB044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB040u;
    // 0x2cb044: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB040u, 0x2CB048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB048u;
label_2cb048:
    // 0x2cb048: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x2cb048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2cb04c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CB04Cu;
    {
        const bool branch_taken_0x2cb04c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB04Cu;
        // 0x2cb050: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb04c) {
            ctx->pc = 0x2CB070u;
            goto label_2cb070;
        }
    }
    ctx->pc = 0x2CB054u;
    // 0x2cb054: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB054u;
    SET_GPR_U32(ctx, 31, 0x2CB05Cu);
    ctx->pc = 0x2CB058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB054u;
    // 0x2cb058: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB054u, 0x2CB05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB05Cu;
label_2cb05c:
    // 0x2cb05c: 0x24030036  addiu       $v1, $zero, 0x36
    ctx->pc = 0x2cb05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x2cb060: 0x34048005  ori         $a0, $zero, 0x8005
    ctx->pc = 0x2cb060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32773);
    // 0x2cb064: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2cb064u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cb068: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2CB068u;
    {
        const bool branch_taken_0x2cb068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB068u;
        // 0x2cb06c: 0x83800a  movz        $s0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb068) {
            ctx->pc = 0x2CB100u;
            goto label_2cb100;
        }
    }
    ctx->pc = 0x2CB070u;
label_2cb070:
    // 0x2cb070: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB070u;
    SET_GPR_U32(ctx, 31, 0x2CB078u);
    ctx->pc = 0x2CB074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB070u;
    // 0x2cb074: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB070u, 0x2CB078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB078u;
label_2cb078:
    // 0x2cb078: 0x2842001e  slti        $v0, $v0, 0x1E
    ctx->pc = 0x2cb078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x2cb07c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB07Cu;
    {
        const bool branch_taken_0x2cb07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB07Cu;
        // 0x2cb080: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb07c) {
            ctx->pc = 0x2CB098u;
            goto label_2cb098;
        }
    }
    ctx->pc = 0x2CB084u;
    // 0x2cb084: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB084u;
    SET_GPR_U32(ctx, 31, 0x2CB08Cu);
    ctx->pc = 0x2CB088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB084u;
    // 0x2cb088: 0x3410800f  ori         $s0, $zero, 0x800F (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32783);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB084u, 0x2CB08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB08Cu;
label_2cb08c:
    // 0x2cb08c: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x2cb08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x2cb090: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2CB090u;
    {
        const bool branch_taken_0x2cb090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB090u;
        // 0x2cb094: 0x3404800a  ori         $a0, $zero, 0x800A (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32778);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb090) {
            ctx->pc = 0x2CB0C0u;
            goto label_2cb0c0;
        }
    }
    ctx->pc = 0x2CB098u;
label_2cb098:
    // 0x2cb098: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cb098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cb09c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2cb09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cb0a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb0a4: 0x8c43434c  lw          $v1, 0x434C($v0)
    ctx->pc = 0x2cb0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17228)));
    // 0x2cb0a8: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CB0A8u;
    {
        const bool branch_taken_0x2cb0a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2CB0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB0A8u;
        // 0x2cb0ac: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb0a8) {
            ctx->pc = 0x2CB0CCu;
            goto label_2cb0cc;
        }
    }
    ctx->pc = 0x2CB0B0u;
    // 0x2cb0b0: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB0B0u;
    SET_GPR_U32(ctx, 31, 0x2CB0B8u);
    ctx->pc = 0x2CB0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB0B0u;
    // 0x2cb0b4: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB0B0u, 0x2CB0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB0B8u;
label_2cb0b8:
    // 0x2cb0b8: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x2cb0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2cb0bc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x2cb0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2cb0c0:
    // 0x2cb0c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2cb0c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cb0c4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2CB0C4u;
    {
        const bool branch_taken_0x2cb0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB0C4u;
        // 0x2cb0c8: 0x83800a  movz        $s0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb0c4) {
            ctx->pc = 0x2CB100u;
            goto label_2cb100;
        }
    }
    ctx->pc = 0x2CB0CCu;
label_2cb0cc:
    // 0x2cb0cc: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB0CCu;
    SET_GPR_U32(ctx, 31, 0x2CB0D4u);
    ctx->pc = 0x2CB0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB0CCu;
    // 0x2cb0d0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB0CCu, 0x2CB0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB0D4u;
label_2cb0d4:
    // 0x2cb0d4: 0x28420028  slti        $v0, $v0, 0x28
    ctx->pc = 0x2cb0d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x2cb0d8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2CB0D8u;
    {
        const bool branch_taken_0x2cb0d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB0D8u;
        // 0x2cb0dc: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb0d8) {
            ctx->pc = 0x2CB100u;
            goto label_2cb100;
        }
    }
    ctx->pc = 0x2CB0E0u;
    // 0x2cb0e0: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB0E0u;
    SET_GPR_U32(ctx, 31, 0x2CB0E8u);
    ctx->pc = 0x2CB0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB0E0u;
    // 0x2cb0e4: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB0E0u, 0x2CB0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB0E8u;
label_2cb0e8:
    // 0x2cb0e8: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x2cb0e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2cb0ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CB0ECu;
    {
        const bool branch_taken_0x2cb0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB0ECu;
        // 0x2cb0f0: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb0ec) {
            ctx->pc = 0x2CB100u;
            goto label_2cb100;
        }
    }
    ctx->pc = 0x2CB0F4u;
    // 0x2cb0f4: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB0F4u;
    SET_GPR_U32(ctx, 31, 0x2CB0FCu);
    ctx->pc = 0x2CB0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB0F4u;
    // 0x2cb0f8: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB0F4u, 0x2CB0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB0FCu;
label_2cb0fc:
    // 0x2cb0fc: 0x2450000f  addiu       $s0, $v0, 0xF
    ctx->pc = 0x2cb0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
label_2cb100:
    // 0x2cb100: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2cb100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cb104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cb108: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2cb108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cb10c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB10Cu;
        // 0x2cb110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB114u;
    // 0x2cb114: 0x0  nop
    ctx->pc = 0x2cb114u;
    // NOP
}
