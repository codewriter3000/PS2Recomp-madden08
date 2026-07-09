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

// Function: FUN_003da910
// Address: 0x3da910 - 0x3da9d0
void FUN_003da910_0x3da910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003da910_0x3da910");
#endif

    switch (ctx->pc) {
        case 0x3da910u: goto label_3da910;
        case 0x3da914u: goto label_3da914;
        case 0x3da918u: goto label_3da918;
        case 0x3da91cu: goto label_3da91c;
        case 0x3da920u: goto label_3da920;
        case 0x3da924u: goto label_3da924;
        case 0x3da928u: goto label_3da928;
        case 0x3da92cu: goto label_3da92c;
        case 0x3da930u: goto label_3da930;
        case 0x3da934u: goto label_3da934;
        case 0x3da938u: goto label_3da938;
        case 0x3da93cu: goto label_3da93c;
        case 0x3da940u: goto label_3da940;
        case 0x3da944u: goto label_3da944;
        case 0x3da948u: goto label_3da948;
        case 0x3da94cu: goto label_3da94c;
        case 0x3da950u: goto label_3da950;
        case 0x3da954u: goto label_3da954;
        case 0x3da958u: goto label_3da958;
        case 0x3da95cu: goto label_3da95c;
        case 0x3da960u: goto label_3da960;
        case 0x3da964u: goto label_3da964;
        case 0x3da968u: goto label_3da968;
        case 0x3da96cu: goto label_3da96c;
        case 0x3da970u: goto label_3da970;
        case 0x3da974u: goto label_3da974;
        case 0x3da978u: goto label_3da978;
        case 0x3da97cu: goto label_3da97c;
        case 0x3da980u: goto label_3da980;
        case 0x3da984u: goto label_3da984;
        case 0x3da988u: goto label_3da988;
        case 0x3da98cu: goto label_3da98c;
        case 0x3da990u: goto label_3da990;
        case 0x3da994u: goto label_3da994;
        case 0x3da998u: goto label_3da998;
        case 0x3da99cu: goto label_3da99c;
        case 0x3da9a0u: goto label_3da9a0;
        case 0x3da9a4u: goto label_3da9a4;
        case 0x3da9a8u: goto label_3da9a8;
        case 0x3da9acu: goto label_3da9ac;
        case 0x3da9b0u: goto label_3da9b0;
        case 0x3da9b4u: goto label_3da9b4;
        case 0x3da9b8u: goto label_3da9b8;
        case 0x3da9bcu: goto label_3da9bc;
        case 0x3da9c0u: goto label_3da9c0;
        case 0x3da9c4u: goto label_3da9c4;
        case 0x3da9c8u: goto label_3da9c8;
        case 0x3da9ccu: goto label_3da9cc;
        default: break;
    }

    ctx->pc = 0x3da910u;

label_3da910:
    // 0x3da910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3da910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3da914:
    // 0x3da914: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3da914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3da918:
    // 0x3da918: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3da918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3da91c:
    // 0x3da91c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3da91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3da920:
    // 0x3da920: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3da920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3da924:
    // 0x3da924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3da924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3da928:
    // 0x3da928: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x3da928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3da92c:
    // 0x3da92c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3da930:
    if (ctx->pc == 0x3DA930u) {
        ctx->pc = 0x3DA930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA92Cu;
        // 0x3da930: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA934u;
        goto label_3da934;
    }
    ctx->pc = 0x3DA92Cu;
    {
        const bool branch_taken_0x3da92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DA930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA92Cu;
        // 0x3da930: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da92c) {
            ctx->pc = 0x3DA94Cu;
            goto label_3da94c;
        }
    }
    ctx->pc = 0x3DA934u;
label_3da934:
    // 0x3da934: 0xc0f6986  jal         func_3DA618
label_3da938:
    if (ctx->pc == 0x3DA938u) {
        ctx->pc = 0x3DA93Cu;
        goto label_3da93c;
    }
    ctx->pc = 0x3DA934u;
    SET_GPR_U32(ctx, 31, 0x3DA93Cu);
    ctx->pc = 0x3DA618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA618u, 0x3DA934u, 0x3DA93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA93Cu;
label_3da93c:
    // 0x3da93c: 0x5c400004  bgtzl       $v0, . + 4 + (0x4 << 2)
label_3da940:
    if (ctx->pc == 0x3DA940u) {
        ctx->pc = 0x3DA940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA93Cu;
        // 0x3da940: 0x8e11003c  lw          $s1, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA944u;
        goto label_3da944;
    }
    ctx->pc = 0x3DA93Cu;
    {
        const bool branch_taken_0x3da93c = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x3da93c) {
            ctx->pc = 0x3DA940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA93Cu;
            // 0x3da940: 0x8e11003c  lw          $s1, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA950u;
            goto label_3da950;
        }
    }
    ctx->pc = 0x3DA944u;
label_3da944:
    // 0x3da944: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3da948:
    if (ctx->pc == 0x3DA948u) {
        ctx->pc = 0x3DA948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA944u;
        // 0x3da948: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA94Cu;
        goto label_3da94c;
    }
    ctx->pc = 0x3DA944u;
    {
        const bool branch_taken_0x3da944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA944u;
        // 0x3da948: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da944) {
            ctx->pc = 0x3DA9B8u;
            goto label_3da9b8;
        }
    }
    ctx->pc = 0x3DA94Cu;
label_3da94c:
    // 0x3da94c: 0x8e11003c  lw          $s1, 0x3C($s0)
    ctx->pc = 0x3da94cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3da950:
    // 0x3da950: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3da950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3da954:
    // 0x3da954: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x3da954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_3da958:
    // 0x3da958: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x3da958u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
label_3da95c:
    // 0x3da95c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3da95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3da960:
    // 0x3da960: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x3da960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3da964:
    // 0x3da964: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3da964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3da968:
    // 0x3da968: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3da968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3da96c:
    // 0x3da96c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x3da96cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_3da970:
    // 0x3da970: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3da970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3da974:
    // 0x3da974: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x3da974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3da978:
    // 0x3da978: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3da978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3da97c:
    // 0x3da97c: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x3da97cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3da980:
    // 0x3da980: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3da980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_3da984:
    // 0x3da984: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3da984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3da988:
    // 0x3da988: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
label_3da98c:
    if (ctx->pc == 0x3DA98Cu) {
        ctx->pc = 0x3DA98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA988u;
        // 0x3da98c: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA990u;
        goto label_3da990;
    }
    ctx->pc = 0x3DA988u;
    {
        const bool branch_taken_0x3da988 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA988u;
        // 0x3da98c: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da988) {
            ctx->pc = 0x3DA9A8u;
            goto label_3da9a8;
        }
    }
    ctx->pc = 0x3DA990u;
label_3da990:
    // 0x3da990: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3da990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3da994:
    // 0x3da994: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x3da994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3da998:
    // 0x3da998: 0xe0f809  jalr        $a3
label_3da99c:
    if (ctx->pc == 0x3DA99Cu) {
        ctx->pc = 0x3DA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA998u;
        // 0x3da99c: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA9A0u;
        goto label_3da9a0;
    }
    ctx->pc = 0x3DA998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3DA9A0u);
        ctx->pc = 0x3DA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA998u;
        // 0x3da99c: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA998u, 0x3DA9A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DA9A0u;
label_3da9a0:
    // 0x3da9a0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
label_3da9a4:
    if (ctx->pc == 0x3DA9A4u) {
        ctx->pc = 0x3DA9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA9A0u;
        // 0x3da9a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA9A8u;
        goto label_3da9a8;
    }
    ctx->pc = 0x3DA9A0u;
    {
        const bool branch_taken_0x3da9a0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3DA9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA9A0u;
        // 0x3da9a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da9a0) {
            ctx->pc = 0x3DA9B8u;
            goto label_3da9b8;
        }
    }
    ctx->pc = 0x3DA9A8u;
label_3da9a8:
    // 0x3da9a8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3da9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3da9ac:
    // 0x3da9ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3da9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3da9b0:
    // 0x3da9b0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3da9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_3da9b4:
    // 0x3da9b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3da9b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3da9b8:
    // 0x3da9b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3da9b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3da9bc:
    // 0x3da9bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3da9bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3da9c0:
    // 0x3da9c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3da9c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3da9c4:
    // 0x3da9c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3da9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3da9c8:
    // 0x3da9c8: 0x3e00008  jr          $ra
label_3da9cc:
    if (ctx->pc == 0x3DA9CCu) {
        ctx->pc = 0x3DA9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA9C8u;
        // 0x3da9cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA9D0u;
        goto label_fallthrough_0x3da9c8;
    }
    ctx->pc = 0x3DA9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA9C8u;
        // 0x3da9cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3da9c8:
    ctx->pc = 0x3DA9D0u;
}
