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

// Function: sub_007F2FD0
// Address: 0x7f2fd0 - 0x7f3080
void sub_007F2FD0_0x7f2fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F2FD0_0x7f2fd0");
#endif

    switch (ctx->pc) {
        case 0x7f3014u: goto label_7f3014;
        case 0x7f3030u: goto label_7f3030;
        case 0x7f3038u: goto label_7f3038;
        case 0x7f3040u: goto label_7f3040;
        case 0x7f3050u: goto label_7f3050;
        case 0x7f3060u: goto label_7f3060;
        default: break;
    }

    ctx->pc = 0x7f2fd0u;

    // 0x7f2fd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f2fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f2fd4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7f2fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7f2fd8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f2fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f2fdc: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7f2fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7f2fe0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f2fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f2fe4: 0x68c03  sra         $s1, $a2, 16
    ctx->pc = 0x7f2fe4u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 6), 16));
    // 0x7f2fe8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f2fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f2fec: 0x59403  sra         $s2, $a1, 16
    ctx->pc = 0x7f2fecu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7f2ff0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f2ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f2ff4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7f2ff4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2ff8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f2ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f2ffc: 0x12420018  beq         $s2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7F2FFCu;
    {
        const bool branch_taken_0x7f2ffc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2FFCu;
        // 0x7f3000: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2ffc) {
            ctx->pc = 0x7F3060u;
            goto label_7f3060;
        }
    }
    ctx->pc = 0x7F3004u;
    // 0x7f3004: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7F3004u;
    {
        const bool branch_taken_0x7f3004 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F3008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3004u;
        // 0x7f3008: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3004) {
            ctx->pc = 0x7F3060u;
            goto label_7f3060;
        }
    }
    ctx->pc = 0x7F300Cu;
    // 0x7f300c: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7F300Cu;
    SET_GPR_U32(ctx, 31, 0x7F3014u);
    ctx->pc = 0x7F3010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F300Cu;
    // 0x7f3010: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7F300Cu, 0x7F3014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3014u;
label_7f3014:
    // 0x7f3014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f3014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3018: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7F3018u;
    {
        const bool branch_taken_0x7f3018 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3018u;
        // 0x7f301c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3018) {
            ctx->pc = 0x7F3060u;
            goto label_7f3060;
        }
    }
    ctx->pc = 0x7F3020u;
    // 0x7f3020: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7f3020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3024: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7f3024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3028: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7F3028u;
    SET_GPR_U32(ctx, 31, 0x7F3030u);
    ctx->pc = 0x7F302Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3028u;
    // 0x7f302c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7F3028u, 0x7F3030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3030u;
label_7f3030:
    // 0x7f3030: 0xc1ef24a  jal         func_7BC928
    ctx->pc = 0x7F3030u;
    SET_GPR_U32(ctx, 31, 0x7F3038u);
    ctx->pc = 0x7F3034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3030u;
    // 0x7f3034: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC928u, 0x7F3030u, 0x7F3038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3038u;
label_7f3038:
    // 0x7f3038: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7F3038u;
    SET_GPR_U32(ctx, 31, 0x7F3040u);
    ctx->pc = 0x7F303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3038u;
    // 0x7f303c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7F3038u, 0x7F3040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3040u;
label_7f3040:
    // 0x7f3040: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f3040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3044: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7f3044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3048: 0xc1fb1e2  jal         func_7EC788
    ctx->pc = 0x7F3048u;
    SET_GPR_U32(ctx, 31, 0x7F3050u);
    ctx->pc = 0x7F304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3048u;
    // 0x7f304c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC788u, 0x7F3048u, 0x7F3050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3050u;
label_7f3050:
    // 0x7f3050: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F3050u;
    {
        const bool branch_taken_0x7f3050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F3054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3050u;
        // 0x7f3054: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3050) {
            ctx->pc = 0x7F3064u;
            goto label_7f3064;
        }
    }
    ctx->pc = 0x7F3058u;
    // 0x7f3058: 0xc1ef1d4  jal         func_7BC750
    ctx->pc = 0x7F3058u;
    SET_GPR_U32(ctx, 31, 0x7F3060u);
    ctx->pc = 0x7F305Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3058u;
    // 0x7f305c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC750u, 0x7F3058u, 0x7F3060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3060u;
label_7f3060:
    // 0x7f3060: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f3060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f3064:
    // 0x7f3064: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f3064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f3068: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f3068u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f306c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f306cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f3070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f3070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f3074: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3074u;
        // 0x7f3078: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F307Cu;
    // 0x7f307c: 0x0  nop
    ctx->pc = 0x7f307cu;
    // NOP
}
