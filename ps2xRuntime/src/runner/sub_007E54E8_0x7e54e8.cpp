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

// Function: sub_007E54E8
// Address: 0x7e54e8 - 0x7e5598
void sub_007E54E8_0x7e54e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E54E8_0x7e54e8");
#endif

    switch (ctx->pc) {
        case 0x7e5510u: goto label_7e5510;
        case 0x7e5540u: goto label_7e5540;
        default: break;
    }

    ctx->pc = 0x7e54e8u;

    // 0x7e54e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e54e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e54ec: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7e54ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e54f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e54f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e54f4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7e54f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e54f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e54f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7e54fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e54fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5500: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e5500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e5504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e5504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e5508: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E5508u;
    SET_GPR_U32(ctx, 31, 0x7E5510u);
    ctx->pc = 0x7E550Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5508u;
    // 0x7e550c: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E5508u, 0x7E5510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5510u;
label_7e5510:
    // 0x7e5510: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e5510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5514: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x7e5514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7e5518: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7e5518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7e551c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7E551Cu;
    {
        const bool branch_taken_0x7e551c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E551Cu;
        // 0x7e5520: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e551c) {
            ctx->pc = 0x7E5578u;
            goto label_7e5578;
        }
    }
    ctx->pc = 0x7E5524u;
    // 0x7e5524: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7e5524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e5528: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x7e5528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e552c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7e552cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e5530: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e5530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5534: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e5534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e5538: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x7e5538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7e553c: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x7e553cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_7e5540:
    // 0x7e5540: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x7e5540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7e5544: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7E5544u;
    {
        const bool branch_taken_0x7e5544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5544u;
        // 0x7e5548: 0x518c0  sll         $v1, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5544) {
            ctx->pc = 0x7E5578u;
            goto label_7e5578;
        }
    }
    ctx->pc = 0x7E554Cu;
    // 0x7e554c: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x7e554cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x7e5550: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e5550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e5554: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x7e5554u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e5558: 0x5492fff9  bnel        $a0, $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7E5558u;
    {
        const bool branch_taken_0x7e5558 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        if (branch_taken_0x7e5558) {
            ctx->pc = 0x7E555Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5558u;
            // 0x7e555c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e5540;
        }
    }
    ctx->pc = 0x7E5560u;
    // 0x7e5560: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x7e5560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e5564: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E5564u;
    {
        const bool branch_taken_0x7e5564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e5564) {
            ctx->pc = 0x7E5568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5564u;
            // 0x7e5568: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5574u;
            goto label_7e5574;
        }
    }
    ctx->pc = 0x7E556Cu;
    // 0x7e556c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7e556cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e5570: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7e5570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7e5574:
    // 0x7e5574: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7e5574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e5578:
    // 0x7e5578: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7e5578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e557c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e557cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e5580: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e5580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e5584: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e5584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e5588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e5588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e558c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E558Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E558Cu;
        // 0x7e5590: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E558Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5594u;
    // 0x7e5594: 0x0  nop
    ctx->pc = 0x7e5594u;
    // NOP
}
