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

// Function: sub_007DB910
// Address: 0x7db910 - 0x7dbb50
void sub_007DB910_0x7db910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DB910_0x7db910");
#endif

    switch (ctx->pc) {
        case 0x7db934u: goto label_7db934;
        case 0x7db960u: goto label_7db960;
        case 0x7db9b8u: goto label_7db9b8;
        case 0x7db9e8u: goto label_7db9e8;
        case 0x7dba04u: goto label_7dba04;
        case 0x7dba18u: goto label_7dba18;
        case 0x7dba44u: goto label_7dba44;
        case 0x7dba4cu: goto label_7dba4c;
        case 0x7dba54u: goto label_7dba54;
        case 0x7dba64u: goto label_7dba64;
        case 0x7dba6cu: goto label_7dba6c;
        case 0x7dba78u: goto label_7dba78;
        case 0x7dba94u: goto label_7dba94;
        case 0x7dbab4u: goto label_7dbab4;
        case 0x7dbad4u: goto label_7dbad4;
        case 0x7dbafcu: goto label_7dbafc;
        default: break;
    }

    ctx->pc = 0x7db910u;

    // 0x7db910: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7db910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7db914: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7db914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7db918: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7db918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7db91c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7db91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7db920: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7db920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7db924: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7db924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7db928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7db928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7db92c: 0xc1f7ecc  jal         func_7DFB30
    ctx->pc = 0x7DB92Cu;
    SET_GPR_U32(ctx, 31, 0x7DB934u);
    ctx->pc = 0x7DB930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB92Cu;
    // 0x7db930: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB30u, 0x7DB92Cu, 0x7DB934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB934u;
label_7db934:
    // 0x7db934: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7DB934u;
    {
        const bool branch_taken_0x7db934 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DB938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB934u;
        // 0x7db938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db934) {
            ctx->pc = 0x7DB958u;
            goto label_7db958;
        }
    }
    ctx->pc = 0x7DB93Cu;
    // 0x7db93c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7db93cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7db940: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7db940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7db944: 0x24639880  addiu       $v1, $v1, -0x6780
    ctx->pc = 0x7db944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940800));
    // 0x7db948: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7db948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db94c: 0xa0640039  sb          $a0, 0x39($v1)
    ctx->pc = 0x7db94cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9598B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9598B9u, _value); } while (0);
    // 0x7db950: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x7DB950u;
    {
        const bool branch_taken_0x7db950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB950u;
        // 0x7db954: 0xa060003a  sb          $zero, 0x3A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 58), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db950) {
            ctx->pc = 0x7DBB20u;
            goto label_7dbb20;
        }
    }
    ctx->pc = 0x7DB958u;
label_7db958:
    // 0x7db958: 0xc1f6ed4  jal         func_7DBB50
    ctx->pc = 0x7DB958u;
    SET_GPR_U32(ctx, 31, 0x7DB960u);
    ctx->pc = 0x7DB95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB958u;
    // 0x7db95c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBB50u, 0x7DB958u, 0x7DB960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB960u;
label_7db960:
    // 0x7db960: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7db960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7db964: 0x24649880  addiu       $a0, $v1, -0x6780
    ctx->pc = 0x7db964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940800));
    // 0x7db968: 0x90820039  lbu         $v0, 0x39($a0)
    ctx->pc = 0x7db968u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7db96c: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x7DB96Cu;
    {
        const bool branch_taken_0x7db96c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DB970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB96Cu;
        // 0x7db970: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db96c) {
            ctx->pc = 0x7DBB14u;
            goto label_7dbb14;
        }
    }
    ctx->pc = 0x7DB974u;
    // 0x7db974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7db974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7db978: 0x2486004c  addiu       $a2, $a0, 0x4C
    ctx->pc = 0x7db978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    // 0x7db97c: 0xa082003a  sb          $v0, 0x3A($a0)
    ctx->pc = 0x7db97cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x7db980: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7db980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7db984: 0xa0820039  sb          $v0, 0x39($a0)
    ctx->pc = 0x7db984u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 57), (uint8_t)GPR_U32(ctx, 2));
    // 0x7db988: 0x92220034  lbu         $v0, 0x34($s1)
    ctx->pc = 0x7db988u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x7db98c: 0xa0820038  sb          $v0, 0x38($a0)
    ctx->pc = 0x7db98cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x7db990: 0x92230035  lbu         $v1, 0x35($s1)
    ctx->pc = 0x7db990u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 53)));
    // 0x7db994: 0xa083003b  sb          $v1, 0x3B($a0)
    ctx->pc = 0x7db994u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 59), (uint8_t)GPR_U32(ctx, 3));
    // 0x7db998: 0x92220036  lbu         $v0, 0x36($s1)
    ctx->pc = 0x7db998u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x7db99c: 0xa082003c  sb          $v0, 0x3C($a0)
    ctx->pc = 0x7db99cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x7db9a0: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x7db9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7db9a4: 0xac83002c  sw          $v1, 0x2C($a0)
    ctx->pc = 0x7db9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
    // 0x7db9a8: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x7db9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x7db9ac: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x7db9acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x7db9b0: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x7db9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
    // 0x7db9b4: 0x0  nop
    ctx->pc = 0x7db9b4u;
    // NOP
label_7db9b8:
    // 0x7db9b8: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x7db9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x7db9bc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7db9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7db9c0: 0x0  nop
    ctx->pc = 0x7db9c0u;
    // NOP
    // 0x7db9c4: 0x0  nop
    ctx->pc = 0x7db9c4u;
    // NOP
    // 0x7db9c8: 0x0  nop
    ctx->pc = 0x7db9c8u;
    // NOP
    // 0x7db9cc: 0x4a1fffa  bgez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7DB9CCu;
    {
        const bool branch_taken_0x7db9cc = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x7DB9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB9CCu;
        // 0x7db9d0: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db9cc) {
            ctx->pc = 0x7DB9B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7db9b8;
        }
    }
    ctx->pc = 0x7DB9D4u;
    // 0x7db9d4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7db9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7db9d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7db9d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db9dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7db9dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db9e0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DB9E0u;
    SET_GPR_U32(ctx, 31, 0x7DB9E8u);
    ctx->pc = 0x7DB9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB9E0u;
    // 0x7db9e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DB9E0u, 0x7DB9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB9E8u;
label_7db9e8:
    // 0x7db9e8: 0x26929880  addiu       $s2, $s4, -0x6780
    ctx->pc = 0x7db9e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940800));
    // 0x7db9ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7db9ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db9f0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7db9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7db9f4: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x7db9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x7db9f8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7db9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7db9fc: 0xc20e998  jal         func_83A660
    ctx->pc = 0x7DB9FCu;
    SET_GPR_U32(ctx, 31, 0x7DBA04u);
    ctx->pc = 0x7DBA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB9FCu;
    // 0x7dba00: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A660u, 0x7DB9FCu, 0x7DBA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBA04u;
label_7dba04:
    // 0x7dba04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7dba04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dba08: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x7dba08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7dba0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dba0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dba10: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DBA10u;
    SET_GPR_U32(ctx, 31, 0x7DBA18u);
    ctx->pc = 0x7DBA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBA10u;
    // 0x7dba14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DBA10u, 0x7DBA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBA18u;
label_7dba18:
    // 0x7dba18: 0x8e460030  lw          $a2, 0x30($s2)
    ctx->pc = 0x7dba18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x7dba1c: 0x3c05007e  lui         $a1, 0x7E
    ctx->pc = 0x7dba1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)126 << 16));
    // 0x7dba20: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x7dba20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x7dba24: 0x24a5b8d8  addiu       $a1, $a1, -0x4728
    ctx->pc = 0x7dba24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949080));
    // 0x7dba28: 0x24631040  addiu       $v1, $v1, 0x1040
    ctx->pc = 0x7dba28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4160));
    // 0x7dba2c: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x7dba2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x7dba30: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7dba30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x7dba34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7dba34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dba38: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x7dba38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x7dba3c: 0xc1e25c6  jal         func_789718
    ctx->pc = 0x7DBA3Cu;
    SET_GPR_U32(ctx, 31, 0x7DBA44u);
    ctx->pc = 0x7DBA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBA3Cu;
    // 0x7dba40: 0xaf8259e8  sw          $v0, 0x59E8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23016), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789718u, 0x7DBA3Cu, 0x7DBA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBA44u;
label_7dba44:
    // 0x7dba44: 0xc1e25d2  jal         func_789748
    ctx->pc = 0x7DBA44u;
    SET_GPR_U32(ctx, 31, 0x7DBA4Cu);
    ctx->pc = 0x789748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789748u, 0x7DBA44u, 0x7DBA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBA4Cu;
label_7dba4c:
    // 0x7dba4c: 0xc20ec72  jal         func_83B1C8
    ctx->pc = 0x7DBA4Cu;
    SET_GPR_U32(ctx, 31, 0x7DBA54u);
    ctx->pc = 0x83B1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B1C8u, 0x7DBA4Cu, 0x7DBA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBA54u;
label_7dba54:
    // 0x7dba54: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x7dba54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7dba58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7dba58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dba5c: 0xc1e54c8  jal         func_795320
    ctx->pc = 0x7DBA5Cu;
    SET_GPR_U32(ctx, 31, 0x7DBA64u);
    ctx->pc = 0x7DBA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBA5Cu;
    // 0x7dba60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x795320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x795320u, 0x7DBA5Cu, 0x7DBA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBA64u;
label_7dba64:
    // 0x7dba64: 0xc1e53f6  jal         func_794FD8
    ctx->pc = 0x7DBA64u;
    SET_GPR_U32(ctx, 31, 0x7DBA6Cu);
    ctx->pc = 0x7DBA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBA64u;
    // 0x7dba68: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794FD8u, 0x7DBA64u, 0x7DBA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBA6Cu;
label_7dba6c:
    // 0x7dba6c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7dba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7dba70: 0xc1e2ba2  jal         func_78AE88
    ctx->pc = 0x7DBA70u;
    SET_GPR_U32(ctx, 31, 0x7DBA78u);
    ctx->pc = 0x7DBA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBA70u;
    // 0x7dba74: 0xae839880  sw          $v1, -0x6780($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294940800), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78AE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78AE88u, 0x7DBA70u, 0x7DBA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBA78u;
label_7dba78:
    // 0x7dba78: 0x96260010  lhu         $a2, 0x10($s1)
    ctx->pc = 0x7dba78u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7dba7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dba7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dba80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dba80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dba84: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x7dba84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7dba88: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7dba88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dba8c: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7DBA8Cu;
    SET_GPR_U32(ctx, 31, 0x7DBA94u);
    ctx->pc = 0x7DBA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBA8Cu;
    // 0x7dba90: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7DBA8Cu, 0x7DBA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBA94u;
label_7dba94:
    // 0x7dba94: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x7dba94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x7dba98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dba98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dba9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dba9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbaa0: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x7dbaa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7dbaa4: 0x96260014  lhu         $a2, 0x14($s1)
    ctx->pc = 0x7dbaa4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7dbaa8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7dbaa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbaac: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7DBAACu;
    SET_GPR_U32(ctx, 31, 0x7DBAB4u);
    ctx->pc = 0x7DBAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBAACu;
    // 0x7dbab0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7DBAACu, 0x7DBAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBAB4u;
label_7dbab4:
    // 0x7dbab4: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x7dbab4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x7dbab8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dbab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dbabc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dbabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbac0: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x7dbac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7dbac4: 0x96260016  lhu         $a2, 0x16($s1)
    ctx->pc = 0x7dbac4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x7dbac8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7dbac8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbacc: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7DBACCu;
    SET_GPR_U32(ctx, 31, 0x7DBAD4u);
    ctx->pc = 0x7DBAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBACCu;
    // 0x7dbad0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7DBACCu, 0x7DBAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBAD4u;
label_7dbad4:
    // 0x7dbad4: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x7dbad4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x7dbad8: 0x96220012  lhu         $v0, 0x12($s1)
    ctx->pc = 0x7dbad8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x7dbadc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7DBADCu;
    {
        const bool branch_taken_0x7dbadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBADCu;
        // 0x7dbae0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbadc) {
            ctx->pc = 0x7DBB00u;
            goto label_7dbb00;
        }
    }
    ctx->pc = 0x7DBAE4u;
    // 0x7dbae4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dbae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dbae8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dbae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbaec: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x7dbaecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7dbaf0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7dbaf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbaf4: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7DBAF4u;
    SET_GPR_U32(ctx, 31, 0x7DBAFCu);
    ctx->pc = 0x7DBAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBAF4u;
    // 0x7dbaf8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7DBAF4u, 0x7DBAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBAFCu;
label_7dbafc:
    // 0x7dbafc: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x7dbafcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_7dbb00:
    // 0x7dbb00: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7dbb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7dbb04: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x7dbb04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x7dbb08: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x7dbb08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x7dbb0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7DBB0Cu;
    {
        const bool branch_taken_0x7dbb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBB0Cu;
        // 0x7dbb10: 0xae400020  sw          $zero, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbb0c) {
            ctx->pc = 0x7DBB1Cu;
            goto label_7dbb1c;
        }
    }
    ctx->pc = 0x7DBB14u;
label_7dbb14:
    // 0x7dbb14: 0x3c13001c  lui         $s3, 0x1C
    ctx->pc = 0x7dbb14u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)28 << 16));
    // 0x7dbb18: 0x36730001  ori         $s3, $s3, 0x1
    ctx->pc = 0x7dbb18u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
label_7dbb1c:
    // 0x7dbb1c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7dbb1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7dbb20:
    // 0x7dbb20: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7dbb20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7dbb24: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7dbb24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dbb28: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7dbb28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dbb2c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7dbb2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dbb30: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7dbb30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dbb34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dbb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dbb38: 0x3e00008  jr          $ra
    ctx->pc = 0x7DBB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DBB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBB38u;
        // 0x7dbb3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DBB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DBB40u;
    // 0x7dbb40: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7dbb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7dbb44: 0x0  nop
    ctx->pc = 0x7dbb44u;
    // NOP
    // 0x7dbb48: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7dbb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7dbb4c: 0x0  nop
    ctx->pc = 0x7dbb4cu;
    // NOP
}
