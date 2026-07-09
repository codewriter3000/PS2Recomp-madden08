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

// Function: FUN_002f2f50
// Address: 0x2f2f50 - 0x2f30b4
void FUN_002f2f50_0x2f2f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f2f50_0x2f2f50");
#endif

    switch (ctx->pc) {
        case 0x2f2fbcu: goto label_2f2fbc;
        case 0x2f3000u: goto label_2f3000;
        case 0x2f3044u: goto label_2f3044;
        case 0x2f304cu: goto label_2f304c;
        case 0x2f3060u: goto label_2f3060;
        case 0x2f307cu: goto label_2f307c;
        default: break;
    }

    ctx->pc = 0x2f2f50u;

    // 0x2f2f50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f2f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2f2f54: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f2f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2f2f58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f2f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2f2f5c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2f2f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2f2f60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2f2f60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2f64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f2f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2f2f68: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f2f68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2f6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f2f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f2f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f2f74: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2f2f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2f2f78: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f2f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x2f2f7c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2F7Cu;
    {
        const bool branch_taken_0x2f2f7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F2F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F7Cu;
        // 0x2f2f80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2f7c) {
            ctx->pc = 0x2F2F8Cu;
            goto label_2f2f8c;
        }
    }
    ctx->pc = 0x2F2F84u;
    // 0x2f2f84: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f2f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x2f2f88: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f2f88u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2f8c:
    // 0x2f2f8c: 0x10a00040  beqz        $a1, . + 4 + (0x40 << 2)
    ctx->pc = 0x2F2F8Cu;
    {
        const bool branch_taken_0x2f2f8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F8Cu;
        // 0x2f2f90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2f8c) {
            ctx->pc = 0x2F3090u;
            goto label_2f3090;
        }
    }
    ctx->pc = 0x2F2F94u;
    // 0x2f2f94: 0x1a20000e  blez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x2F2F94u;
    {
        const bool branch_taken_0x2f2f94 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2F2F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F94u;
        // 0x2f2f98: 0x8e720024  lw          $s2, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2f94) {
            ctx->pc = 0x2F2FD0u;
            goto label_2f2fd0;
        }
    }
    ctx->pc = 0x2F2F9Cu;
    // 0x2f2f9c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f2f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2f2fa0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f2fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x973148u));
    // 0x2f2fa4: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f2fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x2f2fa8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f2fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x973150u));
    // 0x2f2fac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f2fb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2fb4: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x2F2FB4u;
    SET_GPR_U32(ctx, 31, 0x2F2FBCu);
    ctx->pc = 0x2F2FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2FB4u;
    // 0x2f2fb8: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F2FB4u, 0x2F2FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2FBCu;
label_2f2fbc:
    // 0x2f2fbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f2fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2fc0: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F2FC0u;
    {
        const bool branch_taken_0x2f2fc0 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x2F2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2FC0u;
        // 0x2f2fc4: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2fc0) {
            ctx->pc = 0x2F2FD4u;
            goto label_2f2fd4;
        }
    }
    ctx->pc = 0x2F2FC8u;
    // 0x2f2fc8: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f2fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2f2fcc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2f2fccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2f2fd0:
    // 0x2f2fd0: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2f2fd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_2f2fd4:
    // 0x2f2fd4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2F2FD4u;
    {
        const bool branch_taken_0x2f2fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2FD4u;
        // 0x2f2fd8: 0x250102a  slt         $v0, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2fd4) {
            ctx->pc = 0x2F3024u;
            goto label_2f3024;
        }
    }
    ctx->pc = 0x2F2FDCu;
    // 0x2f2fdc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f2fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2f2fe0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f2fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x973148u));
    // 0x2f2fe4: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f2fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x2f2fe8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f2fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x973150u));
    // 0x2f2fec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f2fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2f2ff0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f2ff4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2ff8: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x2F2FF8u;
    SET_GPR_U32(ctx, 31, 0x2F3000u);
    ctx->pc = 0x2F2FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2FF8u;
    // 0x2f2ffc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F2FF8u, 0x2F3000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3000u;
label_2f3000:
    // 0x2f3000: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2f3000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3004: 0x6430004  bgezl       $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3004u;
    {
        const bool branch_taken_0x2f3004 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x2f3004) {
            ctx->pc = 0x2F3008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3004u;
            // 0x2f3008: 0x8e630024  lw          $v1, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3018u;
            goto label_2f3018;
        }
    }
    ctx->pc = 0x2F300Cu;
    // 0x2f300c: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f300cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x2f3010: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3010u;
    {
        const bool branch_taken_0x2f3010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3010u;
        // 0x2f3014: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3010) {
            ctx->pc = 0x2F3020u;
            goto label_2f3020;
        }
    }
    ctx->pc = 0x2F3018u;
label_2f3018:
    // 0x2f3018: 0x72102a  slt         $v0, $v1, $s2
    ctx->pc = 0x2f3018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2f301c: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x2f301cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_2f3020:
    // 0x2f3020: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2f3020u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2f3024:
    // 0x2f3024: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2F3024u;
    {
        const bool branch_taken_0x2f3024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3024u;
        // 0x2f3028: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3024) {
            ctx->pc = 0x2F3094u;
            goto label_2f3094;
        }
    }
    ctx->pc = 0x2F302Cu;
    // 0x2f302c: 0x600001a  bltz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2F302Cu;
    {
        const bool branch_taken_0x2f302c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2F3030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F302Cu;
        // 0x2f3030: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f302c) {
            ctx->pc = 0x2F3098u;
            goto label_2f3098;
        }
    }
    ctx->pc = 0x2F3034u;
    // 0x2f3034: 0x6420019  bltzl       $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x2F3034u;
    {
        const bool branch_taken_0x2f3034 = (GPR_S32(ctx, 18) < 0);
        if (branch_taken_0x2f3034) {
            ctx->pc = 0x2F3038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3034u;
            // 0x2f3038: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F309Cu;
            goto label_2f309c;
        }
    }
    ctx->pc = 0x2F303Cu;
    // 0x2f303c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x2F303Cu;
    SET_GPR_U32(ctx, 31, 0x2F3044u);
    ctx->pc = 0x2F3040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F303Cu;
    // 0x2f3040: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F303Cu, 0x2F3044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3044u;
label_2f3044:
    // 0x2f3044: 0xc0bc364  jal         func_2F0D90
    ctx->pc = 0x2F3044u;
    SET_GPR_U32(ctx, 31, 0x2F304Cu);
    ctx->pc = 0x2F3048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3044u;
    // 0x2f3048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x2F3044u, 0x2F304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F304Cu;
label_2f304c:
    // 0x2f304c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2f304cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3050: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2f3050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2f3054: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F3054u;
    {
        const bool branch_taken_0x2f3054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3054u;
        // 0x2f3058: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3054) {
            ctx->pc = 0x2F3098u;
            goto label_2f3098;
        }
    }
    ctx->pc = 0x2F305Cu;
    // 0x2f305c: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x2f305cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f3060:
    // 0x2f3060: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2f3060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2f3064: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x2f3064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2f3068: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f3068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f306c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f306cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3070: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f3070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2f3074: 0xc0bc4c6  jal         func_2F1318
    ctx->pc = 0x2F3074u;
    SET_GPR_U32(ctx, 31, 0x2F307Cu);
    ctx->pc = 0x2F3078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3074u;
    // 0x2f3078: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F3074u, 0x2F307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F307Cu;
label_2f307c:
    // 0x2f307c: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2f307cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2f3080: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2F3080u;
    {
        const bool branch_taken_0x2f3080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3080) {
            ctx->pc = 0x2F3084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3080u;
            // 0x2f3084: 0x8e63001c  lw          $v1, 0x1C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f3060;
        }
    }
    ctx->pc = 0x2F3088u;
    // 0x2f3088: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3088u;
    {
        const bool branch_taken_0x2f3088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3088u;
        // 0x2f308c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3088) {
            ctx->pc = 0x2F3098u;
            goto label_2f3098;
        }
    }
    ctx->pc = 0x2F3090u;
label_2f3090:
    // 0x2f3090: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f3090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f3094:
    // 0x2f3094: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f3094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f3098:
    // 0x2f3098: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f3098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f309c:
    // 0x2f309c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f309cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f30a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f30a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f30a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2f30a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f30a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f30a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f30ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2F30ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F30ACu;
        // 0x2f30b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F30ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F30B4u;
}
