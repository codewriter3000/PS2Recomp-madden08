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

// Function: sub_0025F840
// Address: 0x25f840 - 0x25f908
void sub_0025F840_0x25f840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F840_0x25f840");
#endif

    switch (ctx->pc) {
        case 0x25f8acu: goto label_25f8ac;
        case 0x25f8bcu: goto label_25f8bc;
        case 0x25f8ccu: goto label_25f8cc;
        case 0x25f8e8u: goto label_25f8e8;
        default: break;
    }

    ctx->pc = 0x25f840u;

    // 0x25f840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25f840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25f844: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25f844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25f848: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25f848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25f84c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x25f84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x25f850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25f850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25f854: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x25F854u;
    {
        const bool branch_taken_0x25f854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F854u;
        // 0x25f858: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f854) {
            ctx->pc = 0x25F8C4u;
            goto label_25f8c4;
        }
    }
    ctx->pc = 0x25F85Cu;
    // 0x25f85c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x25f85cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x25f860: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25F860u;
    {
        const bool branch_taken_0x25f860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25f860) {
            ctx->pc = 0x25F87Cu;
            goto label_25f87c;
        }
    }
    ctx->pc = 0x25F868u;
    // 0x25f868: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25f868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25f86c: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x25F86Cu;
    {
        const bool branch_taken_0x25f86c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F86Cu;
        // 0x25f870: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f86c) {
            ctx->pc = 0x25F8A4u;
            goto label_25f8a4;
        }
    }
    ctx->pc = 0x25F874u;
    // 0x25f874: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x25F874u;
    {
        const bool branch_taken_0x25f874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F874u;
        // 0x25f878: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f874) {
            ctx->pc = 0x25F8F8u;
            goto label_25f8f8;
        }
    }
    ctx->pc = 0x25F87Cu;
label_25f87c:
    // 0x25f87c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25f87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25f880: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25f880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x25f884: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x25F884u;
    {
        const bool branch_taken_0x25f884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x25f884) {
            ctx->pc = 0x25F8B4u;
            goto label_25f8b4;
        }
    }
    ctx->pc = 0x25F88Cu;
    // 0x25f88c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25f88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25f890: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x25f890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x25f894: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x25F894u;
    {
        const bool branch_taken_0x25f894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25F898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F894u;
        // 0x25f898: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f894) {
            ctx->pc = 0x25F8D4u;
            goto label_25f8d4;
        }
    }
    ctx->pc = 0x25F89Cu;
    // 0x25f89c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25F89Cu;
    {
        const bool branch_taken_0x25f89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F89Cu;
        // 0x25f8a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f89c) {
            ctx->pc = 0x25F8F8u;
            goto label_25f8f8;
        }
    }
    ctx->pc = 0x25F8A4u;
label_25f8a4:
    // 0x25f8a4: 0xc0af998  jal         func_2BE660
    ctx->pc = 0x25F8A4u;
    SET_GPR_U32(ctx, 31, 0x25F8ACu);
    ctx->pc = 0x2BE660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE660u, 0x25F8A4u, 0x25F8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F8ACu;
label_25f8ac:
    // 0x25f8ac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x25F8ACu;
    {
        const bool branch_taken_0x25f8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8ACu;
        // 0x25f8b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f8ac) {
            ctx->pc = 0x25F8F0u;
            goto label_25f8f0;
        }
    }
    ctx->pc = 0x25F8B4u;
label_25f8b4:
    // 0x25f8b4: 0xc0af996  jal         func_2BE658
    ctx->pc = 0x25F8B4u;
    SET_GPR_U32(ctx, 31, 0x25F8BCu);
    ctx->pc = 0x25F8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F8B4u;
    // 0x25f8b8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE658u, 0x25F8B4u, 0x25F8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F8BCu;
label_25f8bc:
    // 0x25f8bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x25F8BCu;
    {
        const bool branch_taken_0x25f8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8BCu;
        // 0x25f8c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f8bc) {
            ctx->pc = 0x25F8F4u;
            goto label_25f8f4;
        }
    }
    ctx->pc = 0x25F8C4u;
label_25f8c4:
    // 0x25f8c4: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x25F8C4u;
    SET_GPR_U32(ctx, 31, 0x25F8CCu);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x25F8C4u, 0x25F8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F8CCu;
label_25f8cc:
    // 0x25f8cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25F8CCu;
    {
        const bool branch_taken_0x25f8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8CCu;
        // 0x25f8d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f8cc) {
            ctx->pc = 0x25F8F0u;
            goto label_25f8f0;
        }
    }
    ctx->pc = 0x25F8D4u;
label_25f8d4:
    // 0x25f8d4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x25f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25f8d8: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x25f8d8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25f8dc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25f8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25f8e0: 0xc1b62e8  jal         func_6D8BA0
    ctx->pc = 0x25F8E0u;
    SET_GPR_U32(ctx, 31, 0x25F8E8u);
    ctx->pc = 0x25F8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F8E0u;
    // 0x25f8e4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BA0u, 0x25F8E0u, 0x25F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F8E8u;
label_25f8e8:
    // 0x25f8e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25F8E8u;
    {
        const bool branch_taken_0x25f8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8E8u;
        // 0x25f8ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f8e8) {
            ctx->pc = 0x25F8F4u;
            goto label_25f8f4;
        }
    }
    ctx->pc = 0x25F8F0u;
label_25f8f0:
    // 0x25f8f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25f8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25f8f4:
    // 0x25f8f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25f8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25f8f8:
    // 0x25f8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25f8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x25F8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8FCu;
        // 0x25f900: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F904u;
    // 0x25f904: 0x0  nop
    ctx->pc = 0x25f904u;
    // NOP
}
