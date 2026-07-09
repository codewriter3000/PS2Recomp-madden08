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

// Function: FUN_006cb8c8
// Address: 0x6cb8c8 - 0x6cbb00
void FUN_006cb8c8_0x6cb8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cb8c8_0x6cb8c8");
#endif

    switch (ctx->pc) {
        case 0x6cb8fcu: goto label_6cb8fc;
        case 0x6cb928u: goto label_6cb928;
        case 0x6cb94cu: goto label_6cb94c;
        case 0x6cba20u: goto label_6cba20;
        case 0x6cba60u: goto label_6cba60;
        case 0x6cba80u: goto label_6cba80;
        case 0x6cba98u: goto label_6cba98;
        case 0x6cbaccu: goto label_6cbacc;
        case 0x6cbae0u: goto label_6cbae0;
        default: break;
    }

    ctx->pc = 0x6cb8c8u;

    // 0x6cb8c8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x6cb8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x6cb8cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6cb8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb8d0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x6cb8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6cb8d4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x6cb8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x6cb8d8: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x6cb8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x6cb8dc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6cb8dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb8e0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x6cb8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x6cb8e4: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x6cb8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x6cb8e8: 0x2791bde0  addiu       $s1, $gp, -0x4220
    ctx->pc = 0x6cb8e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950368));
    // 0x6cb8ec: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x6cb8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x6cb8f0: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x6cb8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x6cb8f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CB8F4u;
    SET_GPR_U32(ctx, 31, 0x6CB8FCu);
    ctx->pc = 0x6CB8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB8F4u;
    // 0x6cb8f8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CB8F4u, 0x6CB8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB8FCu;
label_6cb8fc:
    // 0x6cb8fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6cb8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6cb900: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6cb900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6cb904: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6cb904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6cb908: 0x246347c0  addiu       $v1, $v1, 0x47C0
    ctx->pc = 0x6cb908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18368));
    // 0x6cb90c: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x6cb90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x6cb910: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x6cb910u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6cb914: 0xa780bdd4  sh          $zero, -0x422C($gp)
    ctx->pc = 0x6cb914u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950356), (uint16_t)GPR_U32(ctx, 0));
    // 0x6cb918: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6cb918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6cb91c: 0x246300cc  addiu       $v1, $v1, 0xCC
    ctx->pc = 0x6cb91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 204));
    // 0x6cb920: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x6cb920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x6cb924: 0x0  nop
    ctx->pc = 0x6cb924u;
    // NOP
label_6cb928:
    // 0x6cb928: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x6cb928u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x6cb92c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6cb92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6cb930: 0x0  nop
    ctx->pc = 0x6cb930u;
    // NOP
    // 0x6cb934: 0x0  nop
    ctx->pc = 0x6cb934u;
    // NOP
    // 0x6cb938: 0x0  nop
    ctx->pc = 0x6cb938u;
    // NOP
    // 0x6cb93c: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6CB93Cu;
    {
        const bool branch_taken_0x6cb93c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x6CB940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB93Cu;
        // 0x6cb940: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb93c) {
            ctx->pc = 0x6CB928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cb928;
        }
    }
    ctx->pc = 0x6CB944u;
    // 0x6cb944: 0xc1b2e1e  jal         func_6CB878
    ctx->pc = 0x6CB944u;
    SET_GPR_U32(ctx, 31, 0x6CB94Cu);
    ctx->pc = 0x6CB948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB944u;
    // 0x6cb948: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB878u, 0x6CB944u, 0x6CB94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB94Cu;
label_6cb94c:
    // 0x6cb94c: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x6CB94Cu;
    {
        const bool branch_taken_0x6cb94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CB950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB94Cu;
        // 0x6cb950: 0x8f83bdd8  lw          $v1, -0x4228($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb94c) {
            ctx->pc = 0x6CBA24u;
            goto label_6cba24;
        }
    }
    ctx->pc = 0x6CB954u;
    // 0x6cb954: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x6cb954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x6cb958: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x6cb958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6cb95c: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x6cb95cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6cb960: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x6cb960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6cb964: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6cb964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x6cb968: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6cb968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6cb96c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6cb96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6cb970: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x6cb970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x6cb974: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x6cb974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x6cb978: 0x34029a82  ori         $v0, $zero, 0x9A82
    ctx->pc = 0x6cb978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x6cb97c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x6cb97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x6cb980: 0x34428aa8  ori         $v0, $v0, 0x8AA8
    ctx->pc = 0x6cb980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35496);
    // 0x6cb984: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x6cb984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x6cb988: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x6cb988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x6cb98c: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x6cb98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x6cb990: 0x34424743  ori         $v0, $v0, 0x4743
    ctx->pc = 0x6cb990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18243);
    // 0x6cb994: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x6cb994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x6cb998: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x6cb998u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6cb99c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x6cb99cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x6cb9a0: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x6cb9a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6cb9a4: 0x8f84bdd8  lw          $a0, -0x4228($gp)
    ctx->pc = 0x6cb9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950360)));
    // 0x6cb9a8: 0x34079a82  ori         $a3, $zero, 0x9A82
    ctx->pc = 0x6cb9a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x6cb9ac: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x6cb9acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x6cb9b0: 0x34e78aa8  ori         $a3, $a3, 0x8AA8
    ctx->pc = 0x6cb9b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)35496);
    // 0x6cb9b4: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x6cb9b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x6cb9b8: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x6cb9b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x6cb9bc: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x6cb9bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x6cb9c0: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x6cb9c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x6cb9c4: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x6cb9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x6cb9c8: 0x240903e0  addiu       $t1, $zero, 0x3E0
    ctx->pc = 0x6cb9c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x6cb9cc: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x6cb9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x6cb9d0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6cb9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6cb9d4: 0xffa20030  sd          $v0, 0x30($sp)
    ctx->pc = 0x6cb9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 2));
    // 0x6cb9d8: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x6cb9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x6cb9dc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6cb9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6cb9e0: 0x3c055342  lui         $a1, 0x5342
    ctx->pc = 0x6cb9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21314 << 16));
    // 0x6cb9e4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6cb9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6cb9e8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6cb9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6cb9ec: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x6cb9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x6cb9f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cb9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb9f4: 0xaccb0010  sw          $t3, 0x10($a2)
    ctx->pc = 0x6cb9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 11));
    // 0x6cb9f8: 0x34a55050  ori         $a1, $a1, 0x5050
    ctx->pc = 0x6cb9f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    // 0x6cb9fc: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x6cb9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x6cba00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6cba00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cba04: 0xad020020  sw          $v0, 0x20($t0)
    ctx->pc = 0x6cba04u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
    // 0x6cba08: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6cba08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cba0c: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x6cba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x6cba10: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x6cba10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
    // 0x6cba14: 0xad0b0010  sw          $t3, 0x10($t0)
    ctx->pc = 0x6cba14u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 11));
    // 0x6cba18: 0xc06cfcc  jal         func_1B3F30
    ctx->pc = 0x6CBA18u;
    SET_GPR_U32(ctx, 31, 0x6CBA20u);
    ctx->pc = 0x6CBA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBA18u;
    // 0x6cba1c: 0xafa90068  sw          $t1, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3F30u, 0x6CBA18u, 0x6CBA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBA20u;
label_6cba20:
    // 0x6cba20: 0x8f83bdd8  lw          $v1, -0x4228($gp)
    ctx->pc = 0x6cba20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950360)));
label_6cba24:
    // 0x6cba24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6cba24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6cba28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6cba28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6cba2c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6cba2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6cba30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6cba30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6cba34: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x6cba34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x6cba38: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x6cba38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x6cba3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cba3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cba40: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6cba40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cba44: 0x24a57f68  addiu       $a1, $a1, 0x7F68
    ctx->pc = 0x6cba44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32616));
    // 0x6cba48: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6cba48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cba4c: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x6cba4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x6cba50: 0xa7a00094  sh          $zero, 0x94($sp)
    ctx->pc = 0x6cba50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x6cba54: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x6cba54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x6cba58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CBA58u;
    SET_GPR_U32(ctx, 31, 0x6CBA60u);
    ctx->pc = 0x6CBA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBA58u;
    // 0x6cba5c: 0xa7a00080  sh          $zero, 0x80($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CBA58u, 0x6CBA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBA60u;
label_6cba60:
    // 0x6cba60: 0x97a30080  lhu         $v1, 0x80($sp)
    ctx->pc = 0x6cba60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6cba64: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6CBA64u;
    {
        const bool branch_taken_0x6cba64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CBA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBA64u;
        // 0x6cba68: 0xa783bdd4  sh          $v1, -0x422C($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294950356), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cba64) {
            ctx->pc = 0x6CBAB8u;
            goto label_6cbab8;
        }
    }
    ctx->pc = 0x6CBA6Cu;
    // 0x6cba6c: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6cba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6cba70: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6cba70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6cba74: 0x245148b0  addiu       $s1, $v0, 0x48B0
    ctx->pc = 0x6cba74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 18608));
    // 0x6cba78: 0x247047c0  addiu       $s0, $v1, 0x47C0
    ctx->pc = 0x6cba78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 18368));
    // 0x6cba7c: 0x3c12008e  lui         $s2, 0x8E
    ctx->pc = 0x6cba7cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
label_6cba80:
    // 0x6cba80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cba80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cba84: 0x26457fd0  addiu       $a1, $s2, 0x7FD0
    ctx->pc = 0x6cba84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 32720));
    // 0x6cba88: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6cba88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cba8c: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x6cba8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6cba90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CBA90u;
    SET_GPR_U32(ctx, 31, 0x6CBA98u);
    ctx->pc = 0x6CBA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBA90u;
    // 0x6cba94: 0x27a800a4  addiu       $t0, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CBA90u, 0x6CBA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBA98u;
label_6cba98:
    // 0x6cba98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CBA98u;
    {
        const bool branch_taken_0x6cba98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBA98u;
        // 0x6cba9c: 0x8fa200a0  lw          $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cba98) {
            ctx->pc = 0x6CBAB8u;
            goto label_6cbab8;
        }
    }
    ctx->pc = 0x6CBAA0u;
    // 0x6cbaa0: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x6cbaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x6cbaa4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6cbaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6cbaa8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x6cbaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x6cbaac: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6cbaacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6cbab0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x6CBAB0u;
    {
        const bool branch_taken_0x6cbab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBAB0u;
        // 0x6cbab4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbab0) {
            ctx->pc = 0x6CBA80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cba80;
        }
    }
    ctx->pc = 0x6CBAB8u;
label_6cbab8:
    // 0x6cbab8: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x6cbab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6cbabc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CBABCu;
    {
        const bool branch_taken_0x6cbabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cbabc) {
            ctx->pc = 0x6CBACCu;
            goto label_6cbacc;
        }
    }
    ctx->pc = 0x6CBAC4u;
    // 0x6cbac4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6CBAC4u;
    SET_GPR_U32(ctx, 31, 0x6CBACCu);
    ctx->pc = 0x6CBAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBAC4u;
    // 0x6cbac8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6CBAC4u, 0x6CBACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBACCu;
label_6cbacc:
    // 0x6cbacc: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CBACCu;
    {
        const bool branch_taken_0x6cbacc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBACCu;
        // 0x6cbad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbacc) {
            ctx->pc = 0x6CBAE0u;
            goto label_6cbae0;
        }
    }
    ctx->pc = 0x6CBAD4u;
    // 0x6cbad4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cbad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cbad8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CBAD8u;
    SET_GPR_U32(ctx, 31, 0x6CBAE0u);
    ctx->pc = 0x6CBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBAD8u;
    // 0x6cbadc: 0x24a58000  addiu       $a1, $a1, -0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CBAD8u, 0x6CBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBAE0u;
label_6cbae0:
    // 0x6cbae0: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x6cbae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6cbae4: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x6cbae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6cbae8: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x6cbae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6cbaec: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x6cbaecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6cbaf0: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x6cbaf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6cbaf4: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x6cbaf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6cbaf8: 0x3e00008  jr          $ra
    ctx->pc = 0x6CBAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CBAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBAF8u;
        // 0x6cbafc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CBAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CBB00u;
}
