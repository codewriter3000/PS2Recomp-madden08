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

// Function: sub_003F1560
// Address: 0x3f1560 - 0x3f15e0
void sub_003F1560_0x3f1560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F1560_0x3f1560");
#endif

    switch (ctx->pc) {
        case 0x3f15c8u: goto label_3f15c8;
        default: break;
    }

    ctx->pc = 0x3f1560u;

    // 0x3f1560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f1560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f1564: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x3f1564u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1568: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f1568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f156c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f156cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f1570: 0x95220034  lhu         $v0, 0x34($t1)
    ctx->pc = 0x3f1570u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 52)));
    // 0x3f1574: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x3f1574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f1578: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3F1578u;
    {
        const bool branch_taken_0x3f1578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1578u;
        // 0x3f157c: 0x518c0  sll         $v1, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1578) {
            ctx->pc = 0x3F15A4u;
            goto label_3f15a4;
        }
    }
    ctx->pc = 0x3F1580u;
    // 0x3f1580: 0x8d220018  lw          $v0, 0x18($t1)
    ctx->pc = 0x3f1580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x3f1584: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x3f1584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3f1588: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x3f1588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3f158c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x3F158Cu;
    {
        const bool branch_taken_0x3f158c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F158Cu;
        // 0x3f1590: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f158c) {
            ctx->pc = 0x3F15CCu;
            goto label_3f15cc;
        }
    }
    ctx->pc = 0x3F1594u;
    // 0x3f1594: 0x95220030  lhu         $v0, 0x30($t1)
    ctx->pc = 0x3f1594u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x3f1598: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x3f1598u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f159c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F159Cu;
    {
        const bool branch_taken_0x3f159c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f159c) {
            ctx->pc = 0x3F15A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F159Cu;
            // 0x3f15a0: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F15ACu;
            goto label_3f15ac;
        }
    }
    ctx->pc = 0x3F15A4u;
label_3f15a4:
    // 0x3f15a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3F15A4u;
    {
        const bool branch_taken_0x3f15a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F15A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F15A4u;
        // 0x3f15a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f15a4) {
            ctx->pc = 0x3F15CCu;
            goto label_3f15cc;
        }
    }
    ctx->pc = 0x3F15ACu;
label_3f15ac:
    // 0x3f15ac: 0x61140  sll         $v0, $a2, 5
    ctx->pc = 0x3f15acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x3f15b0: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F15B0u;
    {
        const bool branch_taken_0x3f15b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F15B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F15B0u;
        // 0x3f15b4: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f15b0) {
            ctx->pc = 0x3F15C8u;
            goto label_3f15c8;
        }
    }
    ctx->pc = 0x3F15B8u;
    // 0x3f15b8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x3f15b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f15bc: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x3f15bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f15c0: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3F15C0u;
    SET_GPR_U32(ctx, 31, 0x3F15C8u);
    ctx->pc = 0x3F15C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F15C0u;
    // 0x3f15c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F15C0u, 0x3F15C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F15C8u;
label_3f15c8:
    // 0x3f15c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f15c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f15cc:
    // 0x3f15cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f15ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f15d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f15d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f15d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F15D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F15D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F15D4u;
        // 0x3f15d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F15D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F15DCu;
    // 0x3f15dc: 0x0  nop
    ctx->pc = 0x3f15dcu;
    // NOP
}
