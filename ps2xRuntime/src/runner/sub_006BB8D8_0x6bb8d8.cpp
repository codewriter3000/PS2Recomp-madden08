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

// Function: sub_006BB8D8
// Address: 0x6bb8d8 - 0x6bbb28
void sub_006BB8D8_0x6bb8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BB8D8_0x6bb8d8");
#endif

    switch (ctx->pc) {
        case 0x6bb904u: goto label_6bb904;
        case 0x6bb90cu: goto label_6bb90c;
        case 0x6bb96cu: goto label_6bb96c;
        case 0x6bb99cu: goto label_6bb99c;
        case 0x6bb9d0u: goto label_6bb9d0;
        case 0x6bb9e4u: goto label_6bb9e4;
        case 0x6bb9fcu: goto label_6bb9fc;
        case 0x6bba14u: goto label_6bba14;
        case 0x6bba34u: goto label_6bba34;
        case 0x6bba3cu: goto label_6bba3c;
        case 0x6bba50u: goto label_6bba50;
        case 0x6bba90u: goto label_6bba90;
        case 0x6bbaa4u: goto label_6bbaa4;
        case 0x6bbab8u: goto label_6bbab8;
        case 0x6bbac0u: goto label_6bbac0;
        case 0x6bbac8u: goto label_6bbac8;
        case 0x6bbad0u: goto label_6bbad0;
        case 0x6bbae4u: goto label_6bbae4;
        case 0x6bbafcu: goto label_6bbafc;
        default: break;
    }

    ctx->pc = 0x6bb8d8u;

    // 0x6bb8d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6bb8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6bb8dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6bb8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6bb8e0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6bb8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6bb8e4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6bb8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6bb8e8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6bb8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6bb8ec: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6bb8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6bb8f0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6bb8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6bb8f4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x6bb8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x6bb8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bb8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bb8fc: 0xc1aee1a  jal         func_6BB868
    ctx->pc = 0x6BB8FCu;
    SET_GPR_U32(ctx, 31, 0x6BB904u);
    ctx->pc = 0x6BB900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB8FCu;
    // 0x6bb900: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB868u, 0x6BB8FCu, 0x6BB904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB904u;
label_6bb904:
    // 0x6bb904: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BB904u;
    SET_GPR_U32(ctx, 31, 0x6BB90Cu);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BB904u, 0x6BB90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB90Cu;
label_6bb90c:
    // 0x6bb90c: 0x8f88b990  lw          $t0, -0x4670($gp)
    ctx->pc = 0x6bb90cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb910: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x6bb910u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6bb914: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6bb914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6bb918: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6bb918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6bb91c: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x6bb91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6bb920: 0x2463c730  addiu       $v1, $v1, -0x38D0
    ctx->pc = 0x6bb920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952752));
    // 0x6bb924: 0x3c064d46  lui         $a2, 0x4D46
    ctx->pc = 0x6bb924u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19782 << 16));
    // 0x6bb928: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6bb928u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6bb92c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6bb92cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6bb930: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bb930u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bb934: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bb934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bb938: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6bb938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb93c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6bb93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6bb940: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bb940u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bb944: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6bb944u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6bb948: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6bb948u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6bb94c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6bb94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6bb950: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bb950u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bb954: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6bb954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6bb958: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6bb958u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb95c: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x6bb95cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x6bb960: 0x8d150024  lw          $s5, 0x24($t0)
    ctx->pc = 0x6bb960u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x6bb964: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BB964u;
    SET_GPR_U32(ctx, 31, 0x6BB96Cu);
    ctx->pc = 0x6BB968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB964u;
    // 0x6bb968: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BB964u, 0x6BB96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB96Cu;
label_6bb96c:
    // 0x6bb96c: 0x3c054d46  lui         $a1, 0x4D46
    ctx->pc = 0x6bb96cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
    // 0x6bb970: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6bb970u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6bb974: 0x3c074d46  lui         $a3, 0x4D46
    ctx->pc = 0x6bb974u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19782 << 16));
    // 0x6bb978: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bb978u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bb97c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6bb97cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb980: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6bb980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb984: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bb984u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bb988: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6bb988u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6bb98c: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6bb98cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6bb990: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bb990u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bb994: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BB994u;
    SET_GPR_U32(ctx, 31, 0x6BB99Cu);
    ctx->pc = 0x6BB998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB994u;
    // 0x6bb998: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BB994u, 0x6BB99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB99Cu;
label_6bb99c:
    // 0x6bb99c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6bb99cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6bb9a0: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6bb9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6bb9a4: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6bb9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6bb9a8: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bb9a8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bb9ac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6bb9acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb9b0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x6bb9b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb9b4: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bb9b4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bb9b8: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6bb9b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6bb9bc: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6bb9bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6bb9c0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6bb9c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb9c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6bb9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb9c8: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BB9C8u;
    SET_GPR_U32(ctx, 31, 0x6BB9D0u);
    ctx->pc = 0x6BB9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB9C8u;
    // 0x6bb9cc: 0x34a54250  ori         $a1, $a1, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BB9C8u, 0x6BB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB9D0u;
label_6bb9d0:
    // 0x6bb9d0: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bb9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb9d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6bb9d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb9d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6bb9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb9dc: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6BB9DCu;
    SET_GPR_U32(ctx, 31, 0x6BB9E4u);
    ctx->pc = 0x6BB9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB9DCu;
    // 0x6bb9e0: 0x8c65000c  lw          $a1, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6BB9DCu, 0x6BB9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB9E4u;
label_6bb9e4:
    // 0x6bb9e4: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bb9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb9e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6bb9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bb9ec: 0x245021b0  addiu       $s0, $v0, 0x21B0
    ctx->pc = 0x6bb9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8624));
    // 0x6bb9f0: 0x245168d4  addiu       $s1, $v0, 0x68D4
    ctx->pc = 0x6bb9f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 26836));
    // 0x6bb9f4: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6BB9F4u;
    SET_GPR_U32(ctx, 31, 0x6BB9FCu);
    ctx->pc = 0x6BB9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB9F4u;
    // 0x6bb9f8: 0xac550004  sw          $s5, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6BB9F4u, 0x6BB9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB9FCu;
label_6bb9fc:
    // 0x6bb9fc: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bb9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bba00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6bba00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bba04: 0x26c6ffff  addiu       $a2, $s6, -0x1
    ctx->pc = 0x6bba04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x6bba08: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6bba08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bba0c: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x6BBA0Cu;
    SET_GPR_U32(ctx, 31, 0x6BBA14u);
    ctx->pc = 0x6BBA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBA0Cu;
    // 0x6bba10: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x6BBA0Cu, 0x6BBA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBA14u;
label_6bba14:
    // 0x6bba14: 0x8e051588  lw          $a1, 0x1588($s0)
    ctx->pc = 0x6bba14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5512)));
    // 0x6bba18: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bba18u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bba1c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6bba1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bba20: 0x2646ffff  addiu       $a2, $s2, -0x1
    ctx->pc = 0x6bba20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x6bba24: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6bba24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bba28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6bba28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bba2c: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x6BBA2Cu;
    SET_GPR_U32(ctx, 31, 0x6BBA34u);
    ctx->pc = 0x6BBA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBA2Cu;
    // 0x6bba30: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x6BBA2Cu, 0x6BBA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBA34u;
label_6bba34:
    // 0x6bba34: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6BBA34u;
    SET_GPR_U32(ctx, 31, 0x6BBA3Cu);
    ctx->pc = 0x6BBA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBA34u;
    // 0x6bba38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6BBA34u, 0x6BBA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBA3Cu;
label_6bba3c:
    // 0x6bba3c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6bba3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6bba40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bba40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bba44: 0x34421fec  ori         $v0, $v0, 0x1FEC
    ctx->pc = 0x6bba44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8172);
    // 0x6bba48: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x6bba48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6bba4c: 0x0  nop
    ctx->pc = 0x6bba4cu;
    // NOP
label_6bba50:
    // 0x6bba50: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bba50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bba54: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x6bba54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x6bba58: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6bba58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6bba5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bba5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bba60: 0x2ca4000b  sltiu       $a0, $a1, 0xB
    ctx->pc = 0x6bba60u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6bba64: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x6bba64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bba68: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x6bba68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bba6c: 0xb06239ef  sdl         $v0, 0x39EF($v1)
    ctx->pc = 0x6bba6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 14831); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bba70: 0xb46239e8  sdr         $v0, 0x39E8($v1)
    ctx->pc = 0x6bba70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 14824); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bba74: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6BBA74u;
    {
        const bool branch_taken_0x6bba74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BBA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBA74u;
        // 0x6bba78: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bba74) {
            ctx->pc = 0x6BBA50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bba50;
        }
    }
    ctx->pc = 0x6BBA7Cu;
    // 0x6bba7c: 0x8f86b990  lw          $a2, -0x4670($gp)
    ctx->pc = 0x6bba7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bba80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6bba80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bba84: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6bba84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bba88: 0xc1bcdd4  jal         func_6F3750
    ctx->pc = 0x6BBA88u;
    SET_GPR_U32(ctx, 31, 0x6BBA90u);
    ctx->pc = 0x6BBA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBA88u;
    // 0x6bba8c: 0x24c63990  addiu       $a2, $a2, 0x3990 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3750u, 0x6BBA88u, 0x6BBA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBA90u;
label_6bba90:
    // 0x6bba90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6bba90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bba94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bba94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bba98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6bba98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bba9c: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6BBA9Cu;
    SET_GPR_U32(ctx, 31, 0x6BBAA4u);
    ctx->pc = 0x6BBAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBA9Cu;
    // 0x6bbaa0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6BBA9Cu, 0x6BBAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBAA4u;
label_6bbaa4:
    // 0x6bbaa4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6bbaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbaa8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6bbaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bbaac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6bbaacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbab0: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6BBAB0u;
    SET_GPR_U32(ctx, 31, 0x6BBAB8u);
    ctx->pc = 0x6BBAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBAB0u;
    // 0x6bbab4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6BBAB0u, 0x6BBAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBAB8u;
label_6bbab8:
    // 0x6bbab8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6BBAB8u;
    {
        const bool branch_taken_0x6bbab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBAB8u;
        // 0x6bbabc: 0x26d0ffff  addiu       $s0, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbab8) {
            ctx->pc = 0x6BBAC8u;
            goto label_6bbac8;
        }
    }
    ctx->pc = 0x6BBAC0u;
label_6bbac0:
    // 0x6bbac0: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6BBAC0u;
    SET_GPR_U32(ctx, 31, 0x6BBAC8u);
    ctx->pc = 0x6BBAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBAC0u;
    // 0x6bbac4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6BBAC0u, 0x6BBAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBAC8u;
label_6bbac8:
    // 0x6bbac8: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6BBAC8u;
    SET_GPR_U32(ctx, 31, 0x6BBAD0u);
    ctx->pc = 0x6BBACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBAC8u;
    // 0x6bbacc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6BBAC8u, 0x6BBAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBAD0u;
label_6bbad0:
    // 0x6bbad0: 0x0  nop
    ctx->pc = 0x6bbad0u;
    // NOP
    // 0x6bbad4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6BBAD4u;
    {
        const bool branch_taken_0x6bbad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBAD4u;
        // 0x6bbad8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbad4) {
            ctx->pc = 0x6BBAC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bbac0;
        }
    }
    ctx->pc = 0x6BBADCu;
    // 0x6bbadc: 0xc16a5e4  jal         func_5A9790
    ctx->pc = 0x6BBADCu;
    SET_GPR_U32(ctx, 31, 0x6BBAE4u);
    ctx->pc = 0x6BBAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBADCu;
    // 0x6bbae0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9790u, 0x6BBADCu, 0x6BBAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBAE4u;
label_6bbae4:
    // 0x6bbae4: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bbae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbae8: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6bbae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6bbaec: 0x34a58918  ori         $a1, $a1, 0x8918
    ctx->pc = 0x6bbaecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)35096);
    // 0x6bbaf0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x6bbaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6bbaf4: 0xc1afbee  jal         func_6BEFB8
    ctx->pc = 0x6BBAF4u;
    SET_GPR_U32(ctx, 31, 0x6BBAFCu);
    ctx->pc = 0x6BBAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBAF4u;
    // 0x6bbaf8: 0x24842234  addiu       $a0, $a0, 0x2234 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEFB8u, 0x6BBAF4u, 0x6BBAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBAFCu;
label_6bbafc:
    // 0x6bbafc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6bbafcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6bbb00: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6bbb00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6bbb04: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6bbb04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bbb08: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6bbb08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bbb0c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6bbb0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bbb10: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6bbb10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bbb14: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6bbb14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bbb18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bbb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bbb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BBB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BBB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBB1Cu;
        // 0x6bbb20: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BBB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BBB24u;
    // 0x6bbb24: 0x0  nop
    ctx->pc = 0x6bbb24u;
    // NOP
}
