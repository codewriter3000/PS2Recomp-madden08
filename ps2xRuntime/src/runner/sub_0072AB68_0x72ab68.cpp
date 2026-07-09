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

// Function: sub_0072AB68
// Address: 0x72ab68 - 0x72ad78
void sub_0072AB68_0x72ab68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072AB68_0x72ab68");
#endif

    switch (ctx->pc) {
        case 0x72abb0u: goto label_72abb0;
        default: break;
    }

    ctx->pc = 0x72ab68u;

    // 0x72ab68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x72ab68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x72ab6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x72ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x72ab70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x72ab70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x72ab74: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x72ab74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x72ab78: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x72ab78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x72ab7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x72ab7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ab80: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x72ab80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ab84: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x72ab84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x72ab88: 0x2728823  subu        $s1, $s3, $s2
    ctx->pc = 0x72ab88u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x72ab8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x72ab8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x72ab90: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x72ab90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x72ab94: 0x2532023  subu        $a0, $s2, $s3
    ctx->pc = 0x72ab94u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x72ab98: 0x82880a  movz        $s1, $a0, $v0
    ctx->pc = 0x72ab98u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    // 0x72ab9c: 0x24100100  addiu       $s0, $zero, 0x100
    ctx->pc = 0x72ab9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x72aba0: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x72aba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x72aba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72aba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72aba8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x72ABA8u;
    SET_GPR_U32(ctx, 31, 0x72ABB0u);
    ctx->pc = 0x72ABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72ABA8u;
    // 0x72abac: 0x71800b  movn        $s0, $v1, $s1 (Delay Slot)
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x72ABA8u, 0x72ABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72ABB0u;
label_72abb0:
    // 0x72abb0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72ABB0u;
    {
        const bool branch_taken_0x72abb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ABB0u;
        // 0x72abb4: 0x36022000  ori         $v0, $s0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72abb0) {
            ctx->pc = 0x72ABC0u;
            goto label_72abc0;
        }
    }
    ctx->pc = 0x72ABB8u;
    // 0x72abb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72ABB8u;
    {
        const bool branch_taken_0x72abb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ABB8u;
        // 0x72abbc: 0x53800a  movz        $s0, $v0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72abb8) {
            ctx->pc = 0x72ABC4u;
            goto label_72abc4;
        }
    }
    ctx->pc = 0x72ABC0u;
label_72abc0:
    // 0x72abc0: 0x52800a  movz        $s0, $v0, $s2
    ctx->pc = 0x72abc0u;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_72abc4:
    // 0x72abc4: 0x2e220010  sltiu       $v0, $s1, 0x10
    ctx->pc = 0x72abc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x72abc8: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x72ABC8u;
    {
        const bool branch_taken_0x72abc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ABC8u;
        // 0x72abcc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72abc8) {
            ctx->pc = 0x72AC50u;
            goto label_72ac50;
        }
    }
    ctx->pc = 0x72ABD0u;
    // 0x72abd0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x72abd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x72abd4: 0x24428ce0  addiu       $v0, $v0, -0x7320
    ctx->pc = 0x72abd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937824));
    // 0x72abd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72abd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72abdc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72abdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72abe0: 0x800008  jr          $a0
    ctx->pc = 0x72ABE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72ABE8u: goto label_72abe8;
            case 0x72ABF0u: goto label_72abf0;
            case 0x72ABF8u: goto label_72abf8;
            case 0x72AC00u: goto label_72ac00;
            case 0x72AC08u: goto label_72ac08;
            case 0x72AC10u: goto label_72ac10;
            case 0x72AC18u: goto label_72ac18;
            case 0x72AC20u: goto label_72ac20;
            case 0x72AC28u: goto label_72ac28;
            case 0x72AC30u: goto label_72ac30;
            case 0x72AC38u: goto label_72ac38;
            case 0x72AC40u: goto label_72ac40;
            case 0x72AC48u: goto label_72ac48;
            case 0x72AC50u: goto label_72ac50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72ABE0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72ABE8u;
label_72abe8:
    // 0x72abe8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x72ABE8u;
    {
        const bool branch_taken_0x72abe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ABE8u;
        // 0x72abec: 0x36100020  ori         $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72abe8) {
            ctx->pc = 0x72AC50u;
            goto label_72ac50;
        }
    }
    ctx->pc = 0x72ABF0u;
label_72abf0:
    // 0x72abf0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x72ABF0u;
    {
        const bool branch_taken_0x72abf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ABF0u;
        // 0x72abf4: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72abf0) {
            ctx->pc = 0x72AC4Cu;
            goto label_72ac4c;
        }
    }
    ctx->pc = 0x72ABF8u;
label_72abf8:
    // 0x72abf8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x72ABF8u;
    {
        const bool branch_taken_0x72abf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ABF8u;
        // 0x72abfc: 0x36100800  ori         $s0, $s0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72abf8) {
            ctx->pc = 0x72AC50u;
            goto label_72ac50;
        }
    }
    ctx->pc = 0x72AC00u;
label_72ac00:
    // 0x72ac00: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x72AC00u;
    {
        const bool branch_taken_0x72ac00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC00u;
        // 0x72ac04: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac00) {
            ctx->pc = 0x72AC50u;
            goto label_72ac50;
        }
    }
    ctx->pc = 0x72AC08u;
label_72ac08:
    // 0x72ac08: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x72AC08u;
    {
        const bool branch_taken_0x72ac08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC08u;
        // 0x72ac0c: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac08) {
            ctx->pc = 0x72AC4Cu;
            goto label_72ac4c;
        }
    }
    ctx->pc = 0x72AC10u;
label_72ac10:
    // 0x72ac10: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72AC10u;
    {
        const bool branch_taken_0x72ac10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC10u;
        // 0x72ac14: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac10) {
            ctx->pc = 0x72AC4Cu;
            goto label_72ac4c;
        }
    }
    ctx->pc = 0x72AC18u;
label_72ac18:
    // 0x72ac18: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x72AC18u;
    {
        const bool branch_taken_0x72ac18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC18u;
        // 0x72ac1c: 0x36100040  ori         $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac18) {
            ctx->pc = 0x72AC50u;
            goto label_72ac50;
        }
    }
    ctx->pc = 0x72AC20u;
label_72ac20:
    // 0x72ac20: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x72AC20u;
    {
        const bool branch_taken_0x72ac20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC20u;
        // 0x72ac24: 0x36100080  ori         $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac20) {
            ctx->pc = 0x72AC50u;
            goto label_72ac50;
        }
    }
    ctx->pc = 0x72AC28u;
label_72ac28:
    // 0x72ac28: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72AC28u;
    {
        const bool branch_taken_0x72ac28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC28u;
        // 0x72ac2c: 0x3c020200  lui         $v0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac28) {
            ctx->pc = 0x72AC4Cu;
            goto label_72ac4c;
        }
    }
    ctx->pc = 0x72AC30u;
label_72ac30:
    // 0x72ac30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72AC30u;
    {
        const bool branch_taken_0x72ac30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC30u;
        // 0x72ac34: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac30) {
            ctx->pc = 0x72AC4Cu;
            goto label_72ac4c;
        }
    }
    ctx->pc = 0x72AC38u;
label_72ac38:
    // 0x72ac38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72AC38u;
    {
        const bool branch_taken_0x72ac38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC38u;
        // 0x72ac3c: 0x3c020800  lui         $v0, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac38) {
            ctx->pc = 0x72AC4Cu;
            goto label_72ac4c;
        }
    }
    ctx->pc = 0x72AC40u;
label_72ac40:
    // 0x72ac40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72AC40u;
    {
        const bool branch_taken_0x72ac40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC40u;
        // 0x72ac44: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac40) {
            ctx->pc = 0x72AC4Cu;
            goto label_72ac4c;
        }
    }
    ctx->pc = 0x72AC48u;
label_72ac48:
    // 0x72ac48: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x72ac48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
label_72ac4c:
    // 0x72ac4c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72ac4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72ac50:
    // 0x72ac50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x72ac50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72ac54: 0x36048000  ori         $a0, $s0, 0x8000
    ctx->pc = 0x72ac54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32768);
    // 0x72ac58: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x72ac58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x72ac5c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x72ac5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x72ac60: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x72ac60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x72ac64: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x72ac64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x72ac68: 0x36020400  ori         $v0, $s0, 0x400
    ctx->pc = 0x72ac68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1024);
    // 0x72ac6c: 0x2a260007  slti        $a2, $s1, 0x7
    ctx->pc = 0x72ac6cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x72ac70: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x72ac70u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x72ac74: 0x2a240009  slti        $a0, $s1, 0x9
    ctx->pc = 0x72ac74u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x72ac78: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72AC78u;
    {
        const bool branch_taken_0x72ac78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC78u;
        // 0x72ac7c: 0x2a250004  slti        $a1, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac78) {
            ctx->pc = 0x72AC88u;
            goto label_72ac88;
        }
    }
    ctx->pc = 0x72AC80u;
    // 0x72ac80: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x72ac80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x72ac84: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72ac84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72ac88:
    // 0x72ac88: 0x1a20000a  blez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x72AC88u;
    {
        const bool branch_taken_0x72ac88 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x72AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC88u;
        // 0x72ac8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac88) {
            ctx->pc = 0x72ACB4u;
            goto label_72acb4;
        }
    }
    ctx->pc = 0x72AC90u;
    // 0x72ac90: 0x36030010  ori         $v1, $s0, 0x10
    ctx->pc = 0x72ac90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
    // 0x72ac94: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x72ac94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x72ac98: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72AC98u;
    {
        const bool branch_taken_0x72ac98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AC98u;
        // 0x72ac9c: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ac98) {
            ctx->pc = 0x72ACA8u;
            goto label_72aca8;
        }
    }
    ctx->pc = 0x72ACA0u;
    // 0x72aca0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x72aca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x72aca4: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72aca4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72aca8:
    // 0x72aca8: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x72ACA8u;
    {
        const bool branch_taken_0x72aca8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ACA8u;
        // 0x72acac: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72aca8) {
            ctx->pc = 0x72ACB4u;
            goto label_72acb4;
        }
    }
    ctx->pc = 0x72ACB0u;
    // 0x72acb0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72acb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72acb4:
    // 0x72acb4: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x72ACB4u;
    {
        const bool branch_taken_0x72acb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x72ACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ACB4u;
        // 0x72acb8: 0x2623fff9  addiu       $v1, $s1, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72acb4) {
            ctx->pc = 0x72ACE0u;
            goto label_72ace0;
        }
    }
    ctx->pc = 0x72ACBCu;
    // 0x72acbc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x72acbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x72acc0: 0x36040001  ori         $a0, $s0, 0x1
    ctx->pc = 0x72acc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x72acc4: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x72acc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x72acc8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x72acc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x72accc: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x72acccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x72acd0: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x72acd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x72acd4: 0x36024000  ori         $v0, $s0, 0x4000
    ctx->pc = 0x72acd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16384);
    // 0x72acd8: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x72acd8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x72acdc: 0x2623fff9  addiu       $v1, $s1, -0x7
    ctx->pc = 0x72acdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967289));
label_72ace0:
    // 0x72ace0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72ace0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72ace4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x72ace4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72ace8: 0x36041000  ori         $a0, $s0, 0x1000
    ctx->pc = 0x72ace8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4096);
    // 0x72acec: 0x2625fff7  addiu       $a1, $s1, -0x9
    ctx->pc = 0x72acecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
    // 0x72acf0: 0x2ca30003  sltiu       $v1, $a1, 0x3
    ctx->pc = 0x72acf0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x72acf4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x72ACF4u;
    {
        const bool branch_taken_0x72acf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ACF4u;
        // 0x72acf8: 0x82800a  movz        $s0, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72acf4) {
            ctx->pc = 0x72AD04u;
            goto label_72ad04;
        }
    }
    ctx->pc = 0x72ACFCu;
    // 0x72acfc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x72acfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x72ad00: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72ad00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72ad04:
    // 0x72ad04: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x72ad04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x72ad08: 0x36040002  ori         $a0, $s0, 0x2
    ctx->pc = 0x72ad08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x72ad0c: 0xc5182b  sltu        $v1, $a2, $a1
    ctx->pc = 0x72ad0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72ad10: 0x2622fff4  addiu       $v0, $s1, -0xC
    ctx->pc = 0x72ad10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    // 0x72ad14: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x72ad14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x72ad18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72AD18u;
    {
        const bool branch_taken_0x72ad18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AD18u;
        // 0x72ad1c: 0x83800a  movz        $s0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ad18) {
            ctx->pc = 0x72AD28u;
            goto label_72ad28;
        }
    }
    ctx->pc = 0x72AD20u;
    // 0x72ad20: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x72ad20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x72ad24: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72ad24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72ad28:
    // 0x72ad28: 0x2a24000b  slti        $a0, $s1, 0xB
    ctx->pc = 0x72ad28u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x72ad2c: 0x36030200  ori         $v1, $s0, 0x200
    ctx->pc = 0x72ad2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)512);
    // 0x72ad30: 0x64800a  movz        $s0, $v1, $a0
    ctx->pc = 0x72ad30u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72ad34: 0x2622ffef  addiu       $v0, $s1, -0x11
    ctx->pc = 0x72ad34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967279));
    // 0x72ad38: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x72ad38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x72ad3c: 0x36030004  ori         $v1, $s0, 0x4
    ctx->pc = 0x72ad3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x72ad40: 0x2a240018  slti        $a0, $s1, 0x18
    ctx->pc = 0x72ad40u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x72ad44: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72AD44u;
    {
        const bool branch_taken_0x72ad44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x72AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AD44u;
        // 0x72ad48: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ad44) {
            ctx->pc = 0x72AD54u;
            goto label_72ad54;
        }
    }
    ctx->pc = 0x72AD4Cu;
    // 0x72ad4c: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x72ad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x72ad50: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x72ad50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_72ad54:
    // 0x72ad54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72ad54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ad58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x72ad58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72ad5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x72ad5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72ad60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x72ad60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72ad64: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x72ad64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72ad68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72ad68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72ad6c: 0x3e00008  jr          $ra
    ctx->pc = 0x72AD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AD6Cu;
        // 0x72ad70: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72AD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72AD74u;
    // 0x72ad74: 0x0  nop
    ctx->pc = 0x72ad74u;
    // NOP
}
