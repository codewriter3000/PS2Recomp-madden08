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

// Function: FUN_00311f78
// Address: 0x311f78 - 0x3121b8
void FUN_00311f78_0x311f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00311f78_0x311f78");
#endif

    switch (ctx->pc) {
        case 0x312004u: goto label_312004;
        case 0x312044u: goto label_312044;
        case 0x3120a0u: goto label_3120a0;
        case 0x3120ecu: goto label_3120ec;
        case 0x312128u: goto label_312128;
        case 0x312174u: goto label_312174;
        default: break;
    }

    ctx->pc = 0x311f78u;

    // 0x311f78: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x311f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x311f7c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x311f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x311f80: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x311f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x311f84: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x311f84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311f88: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x311f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x311f8c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x311f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x311f90: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x311f90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311f94: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x311f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x311f98: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x311f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x311f9c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x311f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x311fa0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x311fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x311fa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x311fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x311fa8: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x311fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x311fac: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x311facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x311fb0: 0x94a60006  lhu         $a2, 0x6($a1)
    ctx->pc = 0x311fb0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x311fb4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x311fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x311fb8: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x311fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x311fbc: 0xc2a024  and         $s4, $a2, $v0
    ctx->pc = 0x311fbcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x311fc0: 0x1418c0  sll         $v1, $s4, 3
    ctx->pc = 0x311fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x311fc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x311fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x311fc8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x311fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x311fcc: 0x1060006f  beqz        $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x311FCCu;
    {
        const bool branch_taken_0x311fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x311FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311FCCu;
        // 0x311fd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311fcc) {
            ctx->pc = 0x31218Cu;
            goto label_31218c;
        }
    }
    ctx->pc = 0x311FD4u;
    // 0x311fd4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x311fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x311fd8: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x311fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
    // 0x311fdc: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x311FDCu;
    {
        const bool branch_taken_0x311fdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x311FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311FDCu;
        // 0x311fe0: 0x2692fff8  addiu       $s2, $s4, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311fdc) {
            ctx->pc = 0x312020u;
            goto label_312020;
        }
    }
    ctx->pc = 0x311FE4u;
    // 0x311fe4: 0x10650008  beq         $v1, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x311FE4u;
    {
        const bool branch_taken_0x311fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x311FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311FE4u;
        // 0x311fe8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311fe4) {
            ctx->pc = 0x312008u;
            goto label_312008;
        }
    }
    ctx->pc = 0x311FECu;
    // 0x311fec: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x311fecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x311ff0: 0x14460005  bne         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x311FF0u;
    {
        const bool branch_taken_0x311ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x311FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311FF0u;
        // 0x311ff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311ff0) {
            ctx->pc = 0x312008u;
            goto label_312008;
        }
    }
    ctx->pc = 0x311FF8u;
    // 0x311ff8: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x311ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x311ffc: 0xc1eba04  jal         func_7AE810
    ctx->pc = 0x311FFCu;
    SET_GPR_U32(ctx, 31, 0x312004u);
    ctx->pc = 0x312000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311FFCu;
    // 0x312000: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x311FFCu, 0x312004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312004u;
label_312004:
    // 0x312004: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x312004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_312008:
    // 0x312008: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x312008u;
    {
        const bool branch_taken_0x312008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312008u;
        // 0x31200c: 0x1410c0  sll         $v0, $s4, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312008) {
            ctx->pc = 0x31201Cu;
            goto label_31201c;
        }
    }
    ctx->pc = 0x312010u;
    // 0x312010: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x312010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x312014: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x312014u;
    {
        const bool branch_taken_0x312014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312014u;
        // 0x312018: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312014) {
            ctx->pc = 0x31218Cu;
            goto label_31218c;
        }
    }
    ctx->pc = 0x31201Cu;
label_31201c:
    // 0x31201c: 0x2692fff8  addiu       $s2, $s4, -0x8
    ctx->pc = 0x31201cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
label_312020:
    // 0x312020: 0x643000c  bgezl       $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x312020u;
    {
        const bool branch_taken_0x312020 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x312020) {
            ctx->pc = 0x312024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312020u;
            // 0x312024: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312054u;
            goto label_312054;
        }
    }
    ctx->pc = 0x312028u;
    // 0x312028: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x312028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31202c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x31202cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x312030: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x312030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312034: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x312034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x312038: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x312038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31203c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x31203Cu;
    {
        const bool branch_taken_0x31203c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31203Cu;
        // 0x312040: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31203c) {
            ctx->pc = 0x312078u;
            goto label_312078;
        }
    }
    ctx->pc = 0x312044u;
label_312044:
    // 0x312044: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x312044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x312048: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x312048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x31204c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x31204Cu;
    {
        const bool branch_taken_0x31204c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31204Cu;
        // 0x312050: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31204c) {
            ctx->pc = 0x31218Cu;
            goto label_31218c;
        }
    }
    ctx->pc = 0x312054u;
label_312054:
    // 0x312054: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x312054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x312058: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x312058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x31205c: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x31205cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x312060: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x312060u;
    {
        const bool branch_taken_0x312060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x312064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312060u;
        // 0x312064: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312060) {
            ctx->pc = 0x312078u;
            goto label_312078;
        }
    }
    ctx->pc = 0x312068u;
    // 0x312068: 0x2472ffef  addiu       $s2, $v1, -0x11
    ctx->pc = 0x312068u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967279));
    // 0x31206c: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x31206cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x312070: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x312070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312074: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x312074u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_312078:
    // 0x312078: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x312078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31207c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x31207cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x312080: 0x918023  subu        $s0, $a0, $s1
    ctx->pc = 0x312080u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x312084: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x312084u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x312088: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x312088u;
    {
        const bool branch_taken_0x312088 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x31208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312088u;
        // 0x31208c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312088) {
            ctx->pc = 0x312104u;
            goto label_312104;
        }
    }
    ctx->pc = 0x312090u;
    // 0x312090: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x312090u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x312094: 0x24562cc8  addiu       $s6, $v0, 0x2CC8
    ctx->pc = 0x312094u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
    // 0x312098: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x312098u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x31209c: 0x0  nop
    ctx->pc = 0x31209cu;
    // NOP
label_3120a0:
    // 0x3120a0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3120a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3120a4: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x3120a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x3120a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3120a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3120ac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3120acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3120b0: 0x50800036  beql        $a0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x3120B0u;
    {
        const bool branch_taken_0x3120b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3120b0) {
            ctx->pc = 0x3120B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3120B0u;
            // 0x3120b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31218Cu;
            goto label_31218c;
        }
    }
    ctx->pc = 0x3120B8u;
    // 0x3120b8: 0x5096000f  beql        $a0, $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x3120B8u;
    {
        const bool branch_taken_0x3120b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        if (branch_taken_0x3120b8) {
            ctx->pc = 0x3120BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3120B8u;
            // 0x3120bc: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3120F8u;
            goto label_3120f8;
        }
    }
    ctx->pc = 0x3120C0u;
    // 0x3120c0: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x3120c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x3120c4: 0x54850003  bnel        $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3120C4u;
    {
        const bool branch_taken_0x3120c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x3120c4) {
            ctx->pc = 0x3120C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3120C4u;
            // 0x3120c8: 0x94830006  lhu         $v1, 0x6($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3120D4u;
            goto label_3120d4;
        }
    }
    ctx->pc = 0x3120CCu;
    // 0x3120cc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3120CCu;
    {
        const bool branch_taken_0x3120cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3120D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3120CCu;
        // 0x3120d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3120cc) {
            ctx->pc = 0x3120F0u;
            goto label_3120f0;
        }
    }
    ctx->pc = 0x3120D4u;
label_3120d4:
    // 0x3120d4: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x3120d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x3120d8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3120D8u;
    {
        const bool branch_taken_0x3120d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3120DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3120D8u;
        // 0x3120dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3120d8) {
            ctx->pc = 0x3120F0u;
            goto label_3120f0;
        }
    }
    ctx->pc = 0x3120E0u;
    // 0x3120e0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3120e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x3120e4: 0xc1eba04  jal         func_7AE810
    ctx->pc = 0x3120E4u;
    SET_GPR_U32(ctx, 31, 0x3120ECu);
    ctx->pc = 0x3120E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3120E4u;
    // 0x3120e8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x3120E4u, 0x3120ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3120ECu;
label_3120ec:
    // 0x3120ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3120ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3120f0:
    // 0x3120f0: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x3120F0u;
    {
        const bool branch_taken_0x3120f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3120F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3120F0u;
        // 0x3120f4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3120f0) {
            ctx->pc = 0x312044u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312044;
        }
    }
    ctx->pc = 0x3120F8u;
label_3120f8:
    // 0x3120f8: 0x1617ffe9  bne         $s0, $s7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x3120F8u;
    {
        const bool branch_taken_0x3120f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 23));
        ctx->pc = 0x3120FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3120F8u;
        // 0x3120fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3120f8) {
            ctx->pc = 0x3120A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3120a0;
        }
    }
    ctx->pc = 0x312100u;
    // 0x312100: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x312100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_312104:
    // 0x312104: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x312104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x312108: 0x2328023  subu        $s0, $s1, $s2
    ctx->pc = 0x312108u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x31210c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x31210cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x312110: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x312110u;
    {
        const bool branch_taken_0x312110 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x312114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312110u;
        // 0x312114: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312110) {
            ctx->pc = 0x312188u;
            goto label_312188;
        }
    }
    ctx->pc = 0x312118u;
    // 0x312118: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x312118u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x31211c: 0x24522cc8  addiu       $s2, $v0, 0x2CC8
    ctx->pc = 0x31211cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
    // 0x312120: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x312120u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x312124: 0x0  nop
    ctx->pc = 0x312124u;
    // NOP
label_312128:
    // 0x312128: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x312128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x31212c: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x31212cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x312130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x312130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x312134: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x312134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x312138: 0x50800014  beql        $a0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x312138u;
    {
        const bool branch_taken_0x312138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x312138) {
            ctx->pc = 0x31213Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312138u;
            // 0x31213c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31218Cu;
            goto label_31218c;
        }
    }
    ctx->pc = 0x312140u;
    // 0x312140: 0x5092000f  beql        $a0, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x312140u;
    {
        const bool branch_taken_0x312140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        if (branch_taken_0x312140) {
            ctx->pc = 0x312144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312140u;
            // 0x312144: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312180u;
            goto label_312180;
        }
    }
    ctx->pc = 0x312148u;
    // 0x312148: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x312148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x31214c: 0x54850003  bnel        $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x31214Cu;
    {
        const bool branch_taken_0x31214c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x31214c) {
            ctx->pc = 0x312150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31214Cu;
            // 0x312150: 0x94830006  lhu         $v1, 0x6($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31215Cu;
            goto label_31215c;
        }
    }
    ctx->pc = 0x312154u;
    // 0x312154: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x312154u;
    {
        const bool branch_taken_0x312154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312154u;
        // 0x312158: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312154) {
            ctx->pc = 0x312178u;
            goto label_312178;
        }
    }
    ctx->pc = 0x31215Cu;
label_31215c:
    // 0x31215c: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x31215cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x312160: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x312160u;
    {
        const bool branch_taken_0x312160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x312164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312160u;
        // 0x312164: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312160) {
            ctx->pc = 0x312178u;
            goto label_312178;
        }
    }
    ctx->pc = 0x312168u;
    // 0x312168: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x312168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x31216c: 0xc1eba04  jal         func_7AE810
    ctx->pc = 0x31216Cu;
    SET_GPR_U32(ctx, 31, 0x312174u);
    ctx->pc = 0x312170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31216Cu;
    // 0x312170: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x31216Cu, 0x312174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312174u;
label_312174:
    // 0x312174: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x312174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_312178:
    // 0x312178: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x312178u;
    {
        const bool branch_taken_0x312178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312178u;
        // 0x31217c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312178) {
            ctx->pc = 0x312044u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312044;
        }
    }
    ctx->pc = 0x312180u;
label_312180:
    // 0x312180: 0x1614ffe9  bne         $s0, $s4, . + 4 + (-0x17 << 2)
    ctx->pc = 0x312180u;
    {
        const bool branch_taken_0x312180 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x312184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312180u;
        // 0x312184: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312180) {
            ctx->pc = 0x312128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312128;
        }
    }
    ctx->pc = 0x312188u;
label_312188:
    // 0x312188: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x312188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31218c:
    // 0x31218c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x31218cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x312190: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x312190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x312194: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x312194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x312198: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x312198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31219c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31219cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3121a0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3121a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3121a4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3121a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3121a8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3121a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3121ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3121acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3121b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3121B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3121B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3121B0u;
        // 0x3121b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3121B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3121B8u;
}
