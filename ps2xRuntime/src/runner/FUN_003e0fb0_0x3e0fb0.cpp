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

// Function: FUN_003e0fb0
// Address: 0x3e0fb0 - 0x3e1158
void FUN_003e0fb0_0x3e0fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e0fb0_0x3e0fb0");
#endif

    switch (ctx->pc) {
        case 0x3e0fc0u: goto label_3e0fc0;
        case 0x3e100cu: goto label_3e100c;
        case 0x3e103cu: goto label_3e103c;
        case 0x3e1090u: goto label_3e1090;
        case 0x3e10d0u: goto label_3e10d0;
        case 0x3e1128u: goto label_3e1128;
        default: break;
    }

    ctx->pc = 0x3e0fb0u;

    // 0x3e0fb0: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x3e0fb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3e0fb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E0FB4u;
    {
        const bool branch_taken_0x3e0fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0FB4u;
        // 0x3e0fb8: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0fb4) {
            ctx->pc = 0x3E0FC4u;
            goto label_3e0fc4;
        }
    }
    ctx->pc = 0x3E0FBCu;
    // 0x3e0fbc: 0x0  nop
    ctx->pc = 0x3e0fbcu;
    // NOP
label_3e0fc0:
    // 0x3e0fc0: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x3e0fc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_3e0fc4:
    // 0x3e0fc4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3e0fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3e0fc8: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3e0fc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3e0fcc: 0x0  nop
    ctx->pc = 0x3e0fccu;
    // NOP
    // 0x3e0fd0: 0x0  nop
    ctx->pc = 0x3e0fd0u;
    // NOP
    // 0x3e0fd4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3E0FD4u;
    {
        const bool branch_taken_0x3e0fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e0fd4) {
            ctx->pc = 0x3E0FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0FD4u;
            // 0x3e0fd8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0fc0;
        }
    }
    ctx->pc = 0x3E0FDCu;
    // 0x3e0fdc: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3e0fdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3e0fe0: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3e0fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3e0fe4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3e0fe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3e0fe8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E0FE8u;
    {
        const bool branch_taken_0x3e0fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E0FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0FE8u;
        // 0x3e0fec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0fe8) {
            ctx->pc = 0x3E1008u;
            goto label_3e1008;
        }
    }
    ctx->pc = 0x3E0FF0u;
    // 0x3e0ff0: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x3e0ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x3e0ff4: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x3e0ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x3e0ff8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3e0ff8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3e0ffc: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x3E0FFCu;
    {
        const bool branch_taken_0x3e0ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3e0ffc) {
            ctx->pc = 0x3E1000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0FFCu;
            // 0x3e1000: 0xad090000  sw          $t1, 0x0($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E106Cu;
            goto label_3e106c;
        }
    }
    ctx->pc = 0x3E1004u;
    // 0x3e1004: 0x0  nop
    ctx->pc = 0x3e1004u;
    // NOP
label_3e1008:
    // 0x3e1008: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x3e1008u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_3e100c:
    // 0x3e100c: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x3e100cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x3e1010: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E1010u;
    {
        const bool branch_taken_0x3e1010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E1014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1010u;
        // 0x3e1014: 0x90e40000  lbu         $a0, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1010) {
            ctx->pc = 0x3E1038u;
            goto label_3e1038;
        }
    }
    ctx->pc = 0x3E1018u;
    // 0x3e1018: 0x312200ff  andi        $v0, $t1, 0xFF
    ctx->pc = 0x3e1018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x3e101c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x3e101cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3e1020: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x3e1020u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3e1024: 0x3084000f  andi        $a0, $a0, 0xF
    ctx->pc = 0x3e1024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x3e1028: 0x1221023  subu        $v0, $t1, $v0
    ctx->pc = 0x3e1028u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x3e102c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3e102cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3e1030: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3E1030u;
    {
        const bool branch_taken_0x3e1030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1030u;
        // 0x3e1034: 0x444821  addu        $t1, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1030) {
            ctx->pc = 0x3E103Cu;
            goto label_3e103c;
        }
    }
    ctx->pc = 0x3E1038u;
label_3e1038:
    // 0x3e1038: 0x94a00  sll         $t1, $t1, 8
    ctx->pc = 0x3e1038u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
label_3e103c:
    // 0x3e103c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e103cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3e1040: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x3e1040u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3e1044: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x3e1044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x3e1048: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3e1048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3e104c: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3E104Cu;
    {
        const bool branch_taken_0x3e104c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e104c) {
            ctx->pc = 0x3E1050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E104Cu;
            // 0x3e1050: 0x80e30000  lb          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E100Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e100c;
        }
    }
    ctx->pc = 0x3E1054u;
    // 0x3e1054: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x3e1054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x3e1058: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x3e1058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x3e105c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3e105cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3e1060: 0x5043fff6  beql        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E1060u;
    {
        const bool branch_taken_0x3e1060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3e1060) {
            ctx->pc = 0x3E1064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E1060u;
            // 0x3e1064: 0x94a00  sll         $t1, $t1, 8 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E103Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e103c;
        }
    }
    ctx->pc = 0x3E1068u;
    // 0x3e1068: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x3e1068u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
label_3e106c:
    // 0x3e106c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3e106cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e1070: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x3e1070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x3e1074: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x3e1074u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3e1078: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E1078u;
    {
        const bool branch_taken_0x3e1078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1078u;
        // 0x3e107c: 0x9200a  movz        $a0, $zero, $t1 (Delay Slot)
        if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1078) {
            ctx->pc = 0x3E10ACu;
            goto label_3e10ac;
        }
    }
    ctx->pc = 0x3E1080u;
    // 0x3e1080: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E1080u;
    {
        const bool branch_taken_0x3e1080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1080u;
        // 0x3e1084: 0x2403003a  addiu       $v1, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1080) {
            ctx->pc = 0x3E10A4u;
            goto label_3e10a4;
        }
    }
    ctx->pc = 0x3E1088u;
    // 0x3e1088: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e1088u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3e108c: 0x0  nop
    ctx->pc = 0x3e108cu;
    // NOP
label_3e1090:
    // 0x3e1090: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3e1090u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3e1094: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E1094u;
    {
        const bool branch_taken_0x3e1094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3e1094) {
            ctx->pc = 0x3E1098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E1094u;
            // 0x3e1098: 0x80e30000  lb          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E10A8u;
            goto label_3e10a8;
        }
    }
    ctx->pc = 0x3E109Cu;
    // 0x3e109c: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3E109Cu;
    {
        const bool branch_taken_0x3e109c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e109c) {
            ctx->pc = 0x3E10A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E109Cu;
            // 0x3e10a0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E1090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e1090;
        }
    }
    ctx->pc = 0x3E10A4u;
label_3e10a4:
    // 0x3e10a4: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x3e10a4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_3e10a8:
    // 0x3e10a8: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x3e10a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_3e10ac:
    // 0x3e10ac: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3E10ACu;
    {
        const bool branch_taken_0x3e10ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E10B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E10ACu;
        // 0x3e10b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e10ac) {
            ctx->pc = 0x3E10F4u;
            goto label_3e10f4;
        }
    }
    ctx->pc = 0x3E10B4u;
    // 0x3e10b4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e10b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3e10b8: 0x90e80000  lbu         $t0, 0x0($a3)
    ctx->pc = 0x3e10b8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3e10bc: 0x2502ffd0  addiu       $v0, $t0, -0x30
    ctx->pc = 0x3e10bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967248));
    // 0x3e10c0: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3e10c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3e10c4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E10C4u;
    {
        const bool branch_taken_0x3e10c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E10C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E10C4u;
        // 0x3e10c8: 0x348b0002  ori         $t3, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e10c4) {
            ctx->pc = 0x3E10F0u;
            goto label_3e10f0;
        }
    }
    ctx->pc = 0x3E10CCu;
    // 0x3e10cc: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x3e10ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3e10d0:
    // 0x3e10d0: 0x3104000f  andi        $a0, $t0, 0xF
    ctx->pc = 0x3e10d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x3e10d4: 0x12a1818  mult        $v1, $t1, $t2
    ctx->pc = 0x3e10d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3e10d8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e10d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3e10dc: 0x90e80000  lbu         $t0, 0x0($a3)
    ctx->pc = 0x3e10dcu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3e10e0: 0x2502ffd0  addiu       $v0, $t0, -0x30
    ctx->pc = 0x3e10e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967248));
    // 0x3e10e4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3e10e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3e10e8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3E10E8u;
    {
        const bool branch_taken_0x3e10e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E10ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E10E8u;
        // 0x3e10ec: 0x644821  addu        $t1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e10e8) {
            ctx->pc = 0x3E10D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e10d0;
        }
    }
    ctx->pc = 0x3E10F0u;
label_3e10f0:
    // 0x3e10f0: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x3e10f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_3e10f4:
    // 0x3e10f4: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x3E10F4u;
    {
        const bool branch_taken_0x3e10f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E10F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E10F4u;
        // 0x3e10f8: 0xaca90000  sw          $t1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e10f4) {
            ctx->pc = 0x3E1150u;
            goto label_3e1150;
        }
    }
    ctx->pc = 0x3E10FCu;
    // 0x3e10fc: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x3e10fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3e1100: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x3e1100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x3e1104: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3E1104u;
    {
        const bool branch_taken_0x3e1104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E1108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1104u;
        // 0x3e1108: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1104) {
            ctx->pc = 0x3E114Cu;
            goto label_3e114c;
        }
    }
    ctx->pc = 0x3E110Cu;
    // 0x3e110c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e110cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3e1110: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x3e1110u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3e1114: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x3e1114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x3e1118: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3e1118u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3e111c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E111Cu;
    {
        const bool branch_taken_0x3e111c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E111Cu;
        // 0x3e1120: 0x348a0004  ori         $t2, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e111c) {
            ctx->pc = 0x3E1148u;
            goto label_3e1148;
        }
    }
    ctx->pc = 0x3E1124u;
    // 0x3e1124: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x3e1124u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3e1128:
    // 0x3e1128: 0x30a4000f  andi        $a0, $a1, 0xF
    ctx->pc = 0x3e1128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x3e112c: 0x1281818  mult        $v1, $t1, $t0
    ctx->pc = 0x3e112cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3e1130: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e1130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3e1134: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x3e1134u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3e1138: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x3e1138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x3e113c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3e113cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3e1140: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3E1140u;
    {
        const bool branch_taken_0x3e1140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E1144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1140u;
        // 0x3e1144: 0x644821  addu        $t1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1140) {
            ctx->pc = 0x3E1128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e1128;
        }
    }
    ctx->pc = 0x3E1148u;
label_3e1148:
    // 0x3e1148: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x3e1148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_3e114c:
    // 0x3e114c: 0xacc90000  sw          $t1, 0x0($a2)
    ctx->pc = 0x3e114cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 9));
label_3e1150:
    // 0x3e1150: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1150u;
        // 0x3e1154: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1158u;
}
