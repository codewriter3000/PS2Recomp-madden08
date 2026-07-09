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

// Function: FUN_0083c830
// Address: 0x83c830 - 0x83c8f8
void FUN_0083c830_0x83c830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083c830_0x83c830");
#endif

    switch (ctx->pc) {
        case 0x83c870u: goto label_83c870;
        case 0x83c88cu: goto label_83c88c;
        case 0x83c8bcu: goto label_83c8bc;
        case 0x83c8ccu: goto label_83c8cc;
        default: break;
    }

    ctx->pc = 0x83c830u;

    // 0x83c830: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x83c830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x83c834: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x83c834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x83c838: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x83c838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x83c83c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x83c83cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c840: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x83c840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x83c844: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83c844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c848: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x83c848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x83c84c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x83c84cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c850: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x83c850u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c854: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x83c854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x83c858: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x83c858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c85c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x83c85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c860: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x83c860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83c864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83c868: 0xc20f1ec  jal         func_83C7B0
    ctx->pc = 0x83C868u;
    SET_GPR_U32(ctx, 31, 0x83C870u);
    ctx->pc = 0x83C86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C868u;
    // 0x83c86c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C7B0u, 0x83C868u, 0x83C870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C870u;
label_83c870:
    // 0x83c870: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x83C870u;
    {
        const bool branch_taken_0x83c870 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x83c870) {
            ctx->pc = 0x83C874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C870u;
            // 0x83c874: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C89Cu;
            goto label_83c89c;
        }
    }
    ctx->pc = 0x83C878u;
    // 0x83c878: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83c878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c87c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83c87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c880: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83c880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c884: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83C884u;
    SET_GPR_U32(ctx, 31, 0x83C88Cu);
    ctx->pc = 0x83C888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C884u;
    // 0x83c888: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83C884u, 0x83C88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C88Cu;
label_83c88c:
    // 0x83c88c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83c88cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c890: 0x52000010  beql        $s0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x83C890u;
    {
        const bool branch_taken_0x83c890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x83c890) {
            ctx->pc = 0x83C894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C890u;
            // 0x83c894: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C8D4u;
            goto label_83c8d4;
        }
    }
    ctx->pc = 0x83C898u;
    // 0x83c898: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x83c898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
label_83c89c:
    // 0x83c89c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x83c89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x83c8a0: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x83c8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x83c8a4: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x83c8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x83c8a8: 0xae120018  sw          $s2, 0x18($s0)
    ctx->pc = 0x83c8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 18));
    // 0x83c8ac: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x83c8acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x83c8b0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x83c8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x83c8b4: 0xc1ecd46  jal         func_7B3518
    ctx->pc = 0x83C8B4u;
    SET_GPR_U32(ctx, 31, 0x83C8BCu);
    ctx->pc = 0x83C8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C8B4u;
    // 0x83c8b8: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3518u, 0x83C8B4u, 0x83C8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C8BCu;
label_83c8bc:
    // 0x83c8bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x83c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x83c8c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x83c8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c8c4: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x83C8C4u;
    SET_GPR_U32(ctx, 31, 0x83C8CCu);
    ctx->pc = 0x83C8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C8C4u;
    // 0x83c8c8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x83C8C4u, 0x83C8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C8CCu;
label_83c8cc:
    // 0x83c8cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x83C8CCu;
    {
        const bool branch_taken_0x83c8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C8CCu;
        // 0x83c8d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c8cc) {
            ctx->pc = 0x83C8D8u;
            goto label_83c8d8;
        }
    }
    ctx->pc = 0x83C8D4u;
label_83c8d4:
    // 0x83c8d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83c8d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83c8d8:
    // 0x83c8d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x83c8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83c8dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x83c8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83c8e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83c8e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83c8e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x83c8e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83c8e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x83c8e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83c8ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83c8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83c8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x83C8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C8F0u;
        // 0x83c8f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C8F8u;
}
