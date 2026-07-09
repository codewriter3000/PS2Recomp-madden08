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

// Function: FUN_002d12b0
// Address: 0x2d12b0 - 0x2d1548
void FUN_002d12b0_0x2d12b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d12b0_0x2d12b0");
#endif

    switch (ctx->pc) {
        case 0x2d1300u: goto label_2d1300;
        case 0x2d1338u: goto label_2d1338;
        case 0x2d1350u: goto label_2d1350;
        case 0x2d139cu: goto label_2d139c;
        case 0x2d13a8u: goto label_2d13a8;
        case 0x2d1458u: goto label_2d1458;
        case 0x2d148cu: goto label_2d148c;
        case 0x2d14e4u: goto label_2d14e4;
        default: break;
    }

    ctx->pc = 0x2d12b0u;

    // 0x2d12b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d12b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2d12b4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2d12b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2d12b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2d12b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2d12bc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2d12bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2d12c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d12c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d12c4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2d12c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2d12c8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2d12c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d12cc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2d12ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2d12d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2d12d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d12d4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2d12d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2d12d8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2d12d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d12dc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2d12dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x2d12e0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2d12e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d12e4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2d12e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2d12e8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2d12e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d12ec: 0x1122000f  beq         $t1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2D12ECu;
    {
        const bool branch_taken_0x2d12ec = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D12F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D12ECu;
        // 0x2d12f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d12ec) {
            ctx->pc = 0x2D132Cu;
            goto label_2d132c;
        }
    }
    ctx->pc = 0x2D12F4u;
    // 0x2d12f4: 0x325400ff  andi        $s4, $s2, 0xFF
    ctx->pc = 0x2d12f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2d12f8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x2d12f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2d12fc: 0x0  nop
    ctx->pc = 0x2d12fcu;
    // NOP
label_2d1300:
    // 0x2d1300: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2d1300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2d1304: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x2d1304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2d1308: 0x11230019  beq         $t1, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2D1308u;
    {
        const bool branch_taken_0x2d1308 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        ctx->pc = 0x2D130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1308u;
        // 0x2d130c: 0x2a03000a  slti        $v1, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1308) {
            ctx->pc = 0x2D1370u;
            goto label_2d1370;
        }
    }
    ctx->pc = 0x2D1310u;
    // 0x2d1310: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d1310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d1314: 0x2a02000a  slti        $v0, $s0, 0xA
    ctx->pc = 0x2d1314u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2d1318: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D1318u;
    {
        const bool branch_taken_0x2d1318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1318u;
        // 0x2d131c: 0x1010c0  sll         $v0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1318) {
            ctx->pc = 0x2D1300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d1300;
        }
    }
    ctx->pc = 0x2D1320u;
    // 0x2d1320: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d1320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1324: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2D1324u;
    {
        const bool branch_taken_0x2d1324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1324u;
        // 0x2d1328: 0x325400ff  andi        $s4, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1324) {
            ctx->pc = 0x2D136Cu;
            goto label_2d136c;
        }
    }
    ctx->pc = 0x2D132Cu;
label_2d132c:
    // 0x2d132c: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x2d132cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x2d1330: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2D1330u;
    SET_GPR_U32(ctx, 31, 0x2D1338u);
    ctx->pc = 0x2D1334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1330u;
    // 0x2d1334: 0x325400ff  andi        $s4, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2D1330u, 0x2D1338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1338u;
label_2d1338:
    // 0x2d1338: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d1338u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d133c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2d133cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2d1340: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2d1340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2d1344: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D1344u;
    {
        const bool branch_taken_0x2d1344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1344u;
        // 0x2d1348: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1344) {
            ctx->pc = 0x2D136Cu;
            goto label_2d136c;
        }
    }
    ctx->pc = 0x2D134Cu;
    // 0x2d134c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x2d134cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
label_2d1350:
    // 0x2d1350: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x2d1350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2d1354: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2d1354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2d1358: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1358u;
    {
        const bool branch_taken_0x2d1358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1358u;
        // 0x2d135c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1358) {
            ctx->pc = 0x2D136Cu;
            goto label_2d136c;
        }
    }
    ctx->pc = 0x2D1360u;
    // 0x2d1360: 0x2a020009  slti        $v0, $s0, 0x9
    ctx->pc = 0x2d1360u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2d1364: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D1364u;
    {
        const bool branch_taken_0x2d1364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1364u;
        // 0x2d1368: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1364) {
            ctx->pc = 0x2D1350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d1350;
        }
    }
    ctx->pc = 0x2D136Cu;
label_2d136c:
    // 0x2d136c: 0x2a03000a  slti        $v1, $s0, 0xA
    ctx->pc = 0x2d136cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
label_2d1370:
    // 0x2d1370: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2d1370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2d1374: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x2d1374u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2d1378: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2d1378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d137c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x2d137cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2d1380: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2d1380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1384: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2d1384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2d1388: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2d1388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d138c: 0x90490002  lbu         $t1, 0x2($v0)
    ctx->pc = 0x2d138cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2d1390: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x2d1390u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d1394: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2D1394u;
    SET_GPR_U32(ctx, 31, 0x2D139Cu);
    ctx->pc = 0x2D1398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1394u;
    // 0x2d1398: 0x90480001  lbu         $t0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2D1394u, 0x2D139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D139Cu;
label_2d139c:
    // 0x2d139c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2d139cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d13a0: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2D13A0u;
    SET_GPR_U32(ctx, 31, 0x2D13A8u);
    ctx->pc = 0x2D13A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D13A0u;
    // 0x2d13a4: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2D13A0u, 0x2D13A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D13A8u;
label_2d13a8:
    // 0x2d13a8: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x2d13a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2d13ac: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x2D13ACu;
    {
        const bool branch_taken_0x2d13ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D13B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D13ACu;
        // 0x2d13b0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d13ac) {
            ctx->pc = 0x2D151Cu;
            goto label_2d151c;
        }
    }
    ctx->pc = 0x2D13B4u;
    // 0x2d13b4: 0x24426b90  addiu       $v0, $v0, 0x6B90
    ctx->pc = 0x2d13b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27536));
    // 0x2d13b8: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2D13B8u;
    {
        const bool branch_taken_0x2d13b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D13BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D13B8u;
        // 0x2d13bc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d13b8) {
            ctx->pc = 0x2D1414u;
            goto label_2d1414;
        }
    }
    ctx->pc = 0x2D13C0u;
    // 0x2d13c0: 0x24426c10  addiu       $v0, $v0, 0x6C10
    ctx->pc = 0x2d13c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27664));
    // 0x2d13c4: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2D13C4u;
    {
        const bool branch_taken_0x2d13c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D13C4u;
        // 0x2d13c8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d13c4) {
            ctx->pc = 0x2D1414u;
            goto label_2d1414;
        }
    }
    ctx->pc = 0x2D13CCu;
    // 0x2d13cc: 0x24426c60  addiu       $v0, $v0, 0x6C60
    ctx->pc = 0x2d13ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27744));
    // 0x2d13d0: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2D13D0u;
    {
        const bool branch_taken_0x2d13d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D13D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D13D0u;
        // 0x2d13d4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d13d0) {
            ctx->pc = 0x2D1414u;
            goto label_2d1414;
        }
    }
    ctx->pc = 0x2D13D8u;
    // 0x2d13d8: 0x24426d08  addiu       $v0, $v0, 0x6D08
    ctx->pc = 0x2d13d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27912));
    // 0x2d13dc: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2D13DCu;
    {
        const bool branch_taken_0x2d13dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D13E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D13DCu;
        // 0x2d13e0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d13dc) {
            ctx->pc = 0x2D1414u;
            goto label_2d1414;
        }
    }
    ctx->pc = 0x2D13E4u;
    // 0x2d13e4: 0x24426bc0  addiu       $v0, $v0, 0x6BC0
    ctx->pc = 0x2d13e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27584));
    // 0x2d13e8: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D13E8u;
    {
        const bool branch_taken_0x2d13e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D13ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D13E8u;
        // 0x2d13ec: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d13e8) {
            ctx->pc = 0x2D1414u;
            goto label_2d1414;
        }
    }
    ctx->pc = 0x2D13F0u;
    // 0x2d13f0: 0x24426c30  addiu       $v0, $v0, 0x6C30
    ctx->pc = 0x2d13f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27696));
    // 0x2d13f4: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D13F4u;
    {
        const bool branch_taken_0x2d13f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D13F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D13F4u;
        // 0x2d13f8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d13f4) {
            ctx->pc = 0x2D1414u;
            goto label_2d1414;
        }
    }
    ctx->pc = 0x2D13FCu;
    // 0x2d13fc: 0x24426ca8  addiu       $v0, $v0, 0x6CA8
    ctx->pc = 0x2d13fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27816));
    // 0x2d1400: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D1400u;
    {
        const bool branch_taken_0x2d1400 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D1404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1400u;
        // 0x2d1404: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1400) {
            ctx->pc = 0x2D1414u;
            goto label_2d1414;
        }
    }
    ctx->pc = 0x2D1408u;
    // 0x2d1408: 0x24426d50  addiu       $v0, $v0, 0x6D50
    ctx->pc = 0x2d1408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27984));
    // 0x2d140c: 0x16220044  bne         $s1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x2D140Cu;
    {
        const bool branch_taken_0x2d140c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D1410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D140Cu;
        // 0x2d1410: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d140c) {
            ctx->pc = 0x2D1520u;
            goto label_2d1520;
        }
    }
    ctx->pc = 0x2D1414u;
label_2d1414:
    // 0x2d1414: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2d1414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d1418: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x2d1418u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2d141c: 0x2c38018  mult        $s0, $s6, $v1
    ctx->pc = 0x2d141cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2d1420: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2d1420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2d1424: 0x90490002  lbu         $t1, 0x2($v0)
    ctx->pc = 0x2d1424u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2d1428: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x2d1428u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d142c: 0x90480001  lbu         $t0, 0x1($v0)
    ctx->pc = 0x2d142cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2d1430: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x2d1430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2d1434: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2d1434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1438: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2d1438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d143c: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x2d143cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x2d1440: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2d1440u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2d1444: 0x8c620090  lw          $v0, 0x90($v1)
    ctx->pc = 0x2d1444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x2d1448: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2d1448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d144c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2d144cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2d1450: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2D1450u;
    SET_GPR_U32(ctx, 31, 0x2D1458u);
    ctx->pc = 0x2D1454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1450u;
    // 0x2d1454: 0x142380b  movn        $a3, $t2, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2D1450u, 0x2D1458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1458u;
label_2d1458:
    // 0x2d1458: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2d1458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d145c: 0x10c0002f  beqz        $a2, . + 4 + (0x2F << 2)
    ctx->pc = 0x2D145Cu;
    {
        const bool branch_taken_0x2d145c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D145Cu;
        // 0x2d1460: 0x838207c0  lb          $v0, 0x7C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1984)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d145c) {
            ctx->pc = 0x2D151Cu;
            goto label_2d151c;
        }
    }
    ctx->pc = 0x2D1464u;
    // 0x2d1464: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x2d1464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d1468: 0x2151821  addu        $v1, $s0, $s5
    ctx->pc = 0x2d1468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x2d146c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2d146cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d1470: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d1470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d1474: 0x246336fc  addiu       $v1, $v1, 0x36FC
    ctx->pc = 0x2d1474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14076));
    // 0x2d1478: 0xc31025  or          $v0, $a2, $v1
    ctx->pc = 0x2d1478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x2d147c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x2d147cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x2d1480: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2D1480u;
    {
        const bool branch_taken_0x2d1480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1480u;
        // 0x2d1484: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1480) {
            ctx->pc = 0x2D14E0u;
            goto label_2d14e0;
        }
    }
    ctx->pc = 0x2D1488u;
    // 0x2d1488: 0x24c20060  addiu       $v0, $a2, 0x60
    ctx->pc = 0x2d1488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
label_2d148c:
    // 0x2d148c: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x2d148cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2d1490: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x2d1490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2d1494: 0x68a7000f  ldl         $a3, 0xF($a1)
    ctx->pc = 0x2d1494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x2d1498: 0x6ca70008  ldr         $a3, 0x8($a1)
    ctx->pc = 0x2d1498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x2d149c: 0x68a80017  ldl         $t0, 0x17($a1)
    ctx->pc = 0x2d149cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2d14a0: 0x6ca80010  ldr         $t0, 0x10($a1)
    ctx->pc = 0x2d14a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2d14a4: 0x68a9001f  ldl         $t1, 0x1F($a1)
    ctx->pc = 0x2d14a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x2d14a8: 0x6ca90018  ldr         $t1, 0x18($a1)
    ctx->pc = 0x2d14a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x2d14ac: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x2d14acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d14b0: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x2d14b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d14b4: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x2d14b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d14b8: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x2d14b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d14bc: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x2d14bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d14c0: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x2d14c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d14c4: 0xb069001f  sdl         $t1, 0x1F($v1)
    ctx->pc = 0x2d14c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d14c8: 0xb4690018  sdr         $t1, 0x18($v1)
    ctx->pc = 0x2d14c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2d14cc: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x2d14ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x2d14d0: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2D14D0u;
    {
        const bool branch_taken_0x2d14d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D14D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D14D0u;
        // 0x2d14d4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d14d0) {
            ctx->pc = 0x2D148Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d148c;
        }
    }
    ctx->pc = 0x2D14D8u;
    // 0x2d14d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2D14D8u;
    {
        const bool branch_taken_0x2d14d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d14d8) {
            ctx->pc = 0x2D1510u;
            goto label_2d1510;
        }
    }
    ctx->pc = 0x2D14E0u;
label_2d14e0:
    // 0x2d14e0: 0x24c20060  addiu       $v0, $a2, 0x60
    ctx->pc = 0x2d14e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
label_2d14e4:
    // 0x2d14e4: 0xdca40000  ld          $a0, 0x0($a1)
    ctx->pc = 0x2d14e4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2d14e8: 0xdca70008  ld          $a3, 0x8($a1)
    ctx->pc = 0x2d14e8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2d14ec: 0xdca80010  ld          $t0, 0x10($a1)
    ctx->pc = 0x2d14ecu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2d14f0: 0xdca90018  ld          $t1, 0x18($a1)
    ctx->pc = 0x2d14f0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x2d14f4: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x2d14f4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
    // 0x2d14f8: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x2d14f8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
    // 0x2d14fc: 0xfc680010  sd          $t0, 0x10($v1)
    ctx->pc = 0x2d14fcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 8));
    // 0x2d1500: 0xfc690018  sd          $t1, 0x18($v1)
    ctx->pc = 0x2d1500u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 9));
    // 0x2d1504: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x2d1504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x2d1508: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2D1508u;
    {
        const bool branch_taken_0x2d1508 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1508u;
        // 0x2d150c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1508) {
            ctx->pc = 0x2D14E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d14e4;
        }
    }
    ctx->pc = 0x2D1510u;
label_2d1510:
    // 0x2d1510: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2d1510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2d1514: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2d1514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1518: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2d1518u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2d151c:
    // 0x2d151c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2d151cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d1520:
    // 0x2d1520: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2d1520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d1524: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2d1524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d1528: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2d1528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d152c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2d152cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d1530: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2d1530u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d1534: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2d1534u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d1538: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2d1538u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d153c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d153cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1540: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1540u;
        // 0x2d1544: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1548u;
}
