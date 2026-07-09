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

// Function: FUN_0079c9b0
// Address: 0x79c9b0 - 0x79ca3c
void FUN_0079c9b0_0x79c9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079c9b0_0x79c9b0");
#endif

    switch (ctx->pc) {
        case 0x79c9b0u: goto label_79c9b0;
        case 0x79c9b4u: goto label_79c9b4;
        case 0x79c9b8u: goto label_79c9b8;
        case 0x79c9bcu: goto label_79c9bc;
        case 0x79c9c0u: goto label_79c9c0;
        case 0x79c9c4u: goto label_79c9c4;
        case 0x79c9c8u: goto label_79c9c8;
        case 0x79c9ccu: goto label_79c9cc;
        case 0x79c9d0u: goto label_79c9d0;
        case 0x79c9d4u: goto label_79c9d4;
        case 0x79c9d8u: goto label_79c9d8;
        case 0x79c9dcu: goto label_79c9dc;
        case 0x79c9e0u: goto label_79c9e0;
        case 0x79c9e4u: goto label_79c9e4;
        case 0x79c9e8u: goto label_79c9e8;
        case 0x79c9ecu: goto label_79c9ec;
        case 0x79c9f0u: goto label_79c9f0;
        case 0x79c9f4u: goto label_79c9f4;
        case 0x79c9f8u: goto label_79c9f8;
        case 0x79c9fcu: goto label_79c9fc;
        case 0x79ca00u: goto label_79ca00;
        case 0x79ca04u: goto label_79ca04;
        case 0x79ca08u: goto label_79ca08;
        case 0x79ca0cu: goto label_79ca0c;
        case 0x79ca10u: goto label_79ca10;
        case 0x79ca14u: goto label_79ca14;
        case 0x79ca18u: goto label_79ca18;
        case 0x79ca1cu: goto label_79ca1c;
        case 0x79ca20u: goto label_79ca20;
        case 0x79ca24u: goto label_79ca24;
        case 0x79ca28u: goto label_79ca28;
        case 0x79ca2cu: goto label_79ca2c;
        case 0x79ca30u: goto label_79ca30;
        case 0x79ca34u: goto label_79ca34;
        case 0x79ca38u: goto label_79ca38;
        default: break;
    }

    ctx->pc = 0x79c9b0u;

label_79c9b0:
    // 0x79c9b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79c9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79c9b4:
    // 0x79c9b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79c9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79c9b8:
    // 0x79c9b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79c9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79c9bc:
    // 0x79c9bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x79c9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79c9c0:
    // 0x79c9c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79c9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79c9c4:
    // 0x79c9c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x79c9c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79c9c8:
    // 0x79c9c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79c9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79c9cc:
    // 0x79c9cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79c9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79c9d0:
    // 0x79c9d0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x79c9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_79c9d4:
    // 0x79c9d4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_79c9d8:
    if (ctx->pc == 0x79C9D8u) {
        ctx->pc = 0x79C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9D4u;
        // 0x79c9d8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C9DCu;
        goto label_79c9dc;
    }
    ctx->pc = 0x79C9D4u;
    {
        const bool branch_taken_0x79c9d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9D4u;
        // 0x79c9d8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c9d4) {
            ctx->pc = 0x79CA04u;
            goto label_79ca04;
        }
    }
    ctx->pc = 0x79C9DCu;
label_79c9dc:
    // 0x79c9dc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79c9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79c9e0:
    // 0x79c9e0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79c9e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79c9e4:
    // 0x79c9e4: 0x9228001a  lbu         $t0, 0x1A($s1)
    ctx->pc = 0x79c9e4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
label_79c9e8:
    // 0x79c9e8: 0x40f809  jalr        $v0
label_79c9ec:
    if (ctx->pc == 0x79C9ECu) {
        ctx->pc = 0x79C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9E8u;
        // 0x79c9ec: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C9F0u;
        goto label_79c9f0;
    }
    ctx->pc = 0x79C9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79C9F0u);
        ctx->pc = 0x79C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9E8u;
        // 0x79c9ec: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C9E8u, 0x79C9F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79C9F0u;
label_79c9f0:
    // 0x79c9f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x79c9f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79c9f4:
    // 0x79c9f4: 0x1e000005  bgtz        $s0, . + 4 + (0x5 << 2)
label_79c9f8:
    if (ctx->pc == 0x79C9F8u) {
        ctx->pc = 0x79C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9F4u;
        // 0x79c9f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C9FCu;
        goto label_79c9fc;
    }
    ctx->pc = 0x79C9F4u;
    {
        const bool branch_taken_0x79c9f4 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x79C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9F4u;
        // 0x79c9f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c9f4) {
            ctx->pc = 0x79CA0Cu;
            goto label_79ca0c;
        }
    }
    ctx->pc = 0x79C9FCu;
label_79c9fc:
    // 0x79c9fc: 0x10000009  b           . + 4 + (0x9 << 2)
label_79ca00:
    if (ctx->pc == 0x79CA00u) {
        ctx->pc = 0x79CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9FCu;
        // 0x79ca00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CA04u;
        goto label_79ca04;
    }
    ctx->pc = 0x79C9FCu;
    {
        const bool branch_taken_0x79c9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C9FCu;
        // 0x79ca00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c9fc) {
            ctx->pc = 0x79CA24u;
            goto label_79ca24;
        }
    }
    ctx->pc = 0x79CA04u;
label_79ca04:
    // 0x79ca04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x79ca04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79ca08:
    // 0x79ca08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79ca08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79ca0c:
    // 0x79ca0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79ca0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79ca10:
    // 0x79ca10: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x79ca10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79ca14:
    // 0x79ca14: 0xc1e722a  jal         func_79C8A8
label_79ca18:
    if (ctx->pc == 0x79CA18u) {
        ctx->pc = 0x79CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CA14u;
        // 0x79ca18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CA1Cu;
        goto label_79ca1c;
    }
    ctx->pc = 0x79CA14u;
    SET_GPR_U32(ctx, 31, 0x79CA1Cu);
    ctx->pc = 0x79CA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79CA14u;
    // 0x79ca18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79C8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79C8A8u, 0x79CA14u, 0x79CA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79CA1Cu;
label_79ca1c:
    // 0x79ca1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x79ca1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_79ca20:
    // 0x79ca20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79ca20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79ca24:
    // 0x79ca24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79ca24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79ca28:
    // 0x79ca28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79ca28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79ca2c:
    // 0x79ca2c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79ca2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79ca30:
    // 0x79ca30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79ca30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79ca34:
    // 0x79ca34: 0x3e00008  jr          $ra
label_79ca38:
    if (ctx->pc == 0x79CA38u) {
        ctx->pc = 0x79CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CA34u;
        // 0x79ca38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79CA3Cu;
        goto label_fallthrough_0x79ca34;
    }
    ctx->pc = 0x79CA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79CA34u;
        // 0x79ca38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79CA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x79ca34:
    ctx->pc = 0x79CA3Cu;
}
