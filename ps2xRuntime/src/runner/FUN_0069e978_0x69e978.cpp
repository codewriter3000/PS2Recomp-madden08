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

// Function: FUN_0069e978
// Address: 0x69e978 - 0x69ec08
void FUN_0069e978_0x69e978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069e978_0x69e978");
#endif

    switch (ctx->pc) {
        case 0x69e9d4u: goto label_69e9d4;
        case 0x69ea5cu: goto label_69ea5c;
        case 0x69ea68u: goto label_69ea68;
        case 0x69eaa0u: goto label_69eaa0;
        case 0x69eac4u: goto label_69eac4;
        case 0x69eb2cu: goto label_69eb2c;
        case 0x69eb50u: goto label_69eb50;
        case 0x69eba0u: goto label_69eba0;
        default: break;
    }

    ctx->pc = 0x69e978u;

    // 0x69e978: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x69e978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x69e97c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x69e97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x69e980: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x69e980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x69e984: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x69e984u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e988: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x69e988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x69e98c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x69e98cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e990: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x69e990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x69e994: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x69e994u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e998: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x69e998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x69e99c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x69e99cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e9a0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x69e9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x69e9a4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x69e9a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e9a8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x69e9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x69e9ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69e9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e9b0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x69e9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x69e9b4: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x69e9b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x69e9b8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x69e9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x69e9bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69e9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69e9c0: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x69e9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x69e9c4: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x69e9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x69e9c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x69e9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x69e9cc: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x69E9CCu;
    SET_GPR_U32(ctx, 31, 0x69E9D4u);
    ctx->pc = 0x69E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E9CCu;
    // 0x69e9d0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x69E9CCu, 0x69E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E9D4u;
label_69e9d4:
    // 0x69e9d4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x69e9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x69e9d8: 0x8c632964  lw          $v1, 0x2964($v1)
    ctx->pc = 0x69e9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912964u));
    // 0x69e9dc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x69E9DCu;
    {
        const bool branch_taken_0x69e9dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x69E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E9DCu;
        // 0x69e9e0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e9dc) {
            ctx->pc = 0x69E9F4u;
            goto label_69e9f4;
        }
    }
    ctx->pc = 0x69E9E4u;
    // 0x69e9e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69e9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69e9e8: 0x8c422968  lw          $v0, 0x2968($v0)
    ctx->pc = 0x69e9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912968u));
    // 0x69e9ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69E9ECu;
    {
        const bool branch_taken_0x69e9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E9ECu;
        // 0x69e9f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e9ec) {
            ctx->pc = 0x69E9FCu;
            goto label_69e9fc;
        }
    }
    ctx->pc = 0x69E9F4u;
label_69e9f4:
    // 0x69e9f4: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x69e9f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69e9f8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x69e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_69e9fc:
    // 0x69e9fc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x69e9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x69ea00: 0x8c842964  lw          $a0, 0x2964($a0)
    ctx->pc = 0x69ea00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912964u));
    // 0x69ea04: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x69ea04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x69ea08: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69ea08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69ea0c: 0x8ca52968  lw          $a1, 0x2968($a1)
    ctx->pc = 0x69ea0cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912968u));
    // 0x69ea10: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x69ea10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x69ea14: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x69ea14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x69ea18: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x69ea18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x69ea1c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x69ea1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69ea20: 0xac202964  sw          $zero, 0x2964($at)
    ctx->pc = 0x69ea20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912964u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912964u, _value); } while (0);
    // 0x69ea24: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x69ea24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x69ea28: 0x13c0005b  beqz        $fp, . + 4 + (0x5B << 2)
    ctx->pc = 0x69EA28u;
    {
        const bool branch_taken_0x69ea28 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EA28u;
        // 0x69ea2c: 0xaf8051f8  sw          $zero, 0x51F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20984), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ea28) {
            ctx->pc = 0x69EB98u;
            goto label_69eb98;
        }
    }
    ctx->pc = 0x69EA30u;
    // 0x69ea30: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x69ea30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x69ea34: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x69ea34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69ea38: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x69ea38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x69ea3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x69ea3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ea40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x69ea40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x69ea44: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x69ea44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x69ea48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x69ea48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x69ea4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69ea4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69ea50: 0x2a2b821  addu        $s7, $s5, $v0
    ctx->pc = 0x69ea50u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x69ea54: 0xc1f2202  jal         func_7C8808
    ctx->pc = 0x69EA54u;
    SET_GPR_U32(ctx, 31, 0x69EA5Cu);
    ctx->pc = 0x69EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EA54u;
    // 0x69ea58: 0x2c3b021  addu        $s6, $s6, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8808u, 0x69EA54u, 0x69EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EA5Cu;
label_69ea5c:
    // 0x69ea5c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x69ea5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x69ea60: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x69ea60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ea64: 0x2151007  srav        $v0, $s5, $s0
    ctx->pc = 0x69ea64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), GPR_U32(ctx, 16) & 0x1F));
label_69ea68:
    // 0x69ea68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x69ea68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x69ea6c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x69EA6Cu;
    {
        const bool branch_taken_0x69ea6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EA6Cu;
        // 0x69ea70: 0x131027  nor         $v0, $zero, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ea6c) {
            ctx->pc = 0x69EAD0u;
            goto label_69ead0;
        }
    }
    ctx->pc = 0x69EA74u;
    // 0x69ea74: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x69ea74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69ea78: 0x202980a  movz        $s3, $s0, $v0
    ctx->pc = 0x69ea78u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
    // 0x69ea7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69ea7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ea80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69ea80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69ea84: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x69ea84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69ea88: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x69ea88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x69ea8c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x69ea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69ea90: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x69ea90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69ea94: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x69ea94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69ea98: 0xc1a79ca  jal         func_69E728
    ctx->pc = 0x69EA98u;
    SET_GPR_U32(ctx, 31, 0x69EAA0u);
    ctx->pc = 0x69EA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EA98u;
    // 0x69ea9c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69E728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E728u, 0x69EA98u, 0x69EAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EAA0u;
label_69eaa0:
    // 0x69eaa0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x69eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69eaa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69eaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69eaa8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x69eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x69eaac: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x69eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x69eab0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x69eab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x69eab4: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x69eab4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x69eab8: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x69eab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69eabc: 0xc1f25d0  jal         func_7C9740
    ctx->pc = 0x69EABCu;
    SET_GPR_U32(ctx, 31, 0x69EAC4u);
    ctx->pc = 0x69EAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EABCu;
    // 0x69eac0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9740u, 0x69EABCu, 0x69EAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EAC4u;
label_69eac4:
    // 0x69eac4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x69eac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69eac8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x69eac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x69eacc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x69eaccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_69ead0:
    // 0x69ead0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x69ead0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x69ead4: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x69ead4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x69ead8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x69EAD8u;
    {
        const bool branch_taken_0x69ead8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EAD8u;
        // 0x69eadc: 0x2151007  srav        $v0, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 21), GPR_U32(ctx, 16) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ead8) {
            ctx->pc = 0x69EA68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69ea68;
        }
    }
    ctx->pc = 0x69EAE0u;
    // 0x69eae0: 0x8f83b324  lw          $v1, -0x4CDC($gp)
    ctx->pc = 0x69eae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    // 0x69eae4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x69eae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69eae8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69EAE8u;
    {
        const bool branch_taken_0x69eae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x69EAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EAE8u;
        // 0x69eaec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eae8) {
            ctx->pc = 0x69EB04u;
            goto label_69eb04;
        }
    }
    ctx->pc = 0x69EAF0u;
    // 0x69eaf0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x69eaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x69eaf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69eaf8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x69eaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x69eafc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x69EAFCu;
    {
        const bool branch_taken_0x69eafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EAFCu;
        // 0x69eb00: 0xaf93b324  sw          $s3, -0x4CDC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947620), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eafc) {
            ctx->pc = 0x69EB98u;
            goto label_69eb98;
        }
    }
    ctx->pc = 0x69EB04u;
label_69eb04:
    // 0x69eb04: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x69eb04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x69eb08: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x69eb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x69eb0c: 0x621007  srav        $v0, $v0, $v1
    ctx->pc = 0x69eb0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x69eb10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x69eb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x69eb14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69EB14u;
    {
        const bool branch_taken_0x69eb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EB14u;
        // 0x69eb18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eb14) {
            ctx->pc = 0x69EB34u;
            goto label_69eb34;
        }
    }
    ctx->pc = 0x69EB1Cu;
    // 0x69eb1c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x69eb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x69eb20: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x69eb20u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x69eb24: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x69EB24u;
    SET_GPR_U32(ctx, 31, 0x69EB2Cu);
    ctx->pc = 0x69EB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69EB24u;
    // 0x69eb28: 0x8f84b324  lw          $a0, -0x4CDC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x69EB24u, 0x69EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EB2Cu;
label_69eb2c:
    // 0x69eb2c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x69EB2Cu;
    {
        const bool branch_taken_0x69eb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EB2Cu;
        // 0x69eb30: 0xaf93b324  sw          $s3, -0x4CDC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947620), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eb2c) {
            ctx->pc = 0x69EB98u;
            goto label_69eb98;
        }
    }
    ctx->pc = 0x69EB34u;
label_69eb34:
    // 0x69eb34: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x69eb34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x69eb38: 0x8f82b324  lw          $v0, -0x4CDC($gp)
    ctx->pc = 0x69eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
    // 0x69eb3c: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x69EB3Cu;
    {
        const bool branch_taken_0x69eb3c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x69EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EB3Cu;
        // 0x69eb40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eb3c) {
            ctx->pc = 0x69EB98u;
            goto label_69eb98;
        }
    }
    ctx->pc = 0x69EB44u;
    // 0x69eb44: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x69eb44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69eb48: 0x2041007  srav        $v0, $a0, $s0
    ctx->pc = 0x69eb48u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
    // 0x69eb4c: 0x0  nop
    ctx->pc = 0x69eb4cu;
    // NOP
label_69eb50:
    // 0x69eb50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x69eb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x69eb54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69EB54u;
    {
        const bool branch_taken_0x69eb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EB54u;
        // 0x69eb58: 0x2031007  srav        $v0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eb54) {
            ctx->pc = 0x69EB6Cu;
            goto label_69eb6c;
        }
    }
    ctx->pc = 0x69EB5Cu;
    // 0x69eb5c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x69eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x69eb60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x69eb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x69eb64: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x69eb64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x69eb68: 0x2031007  srav        $v0, $v1, $s0
    ctx->pc = 0x69eb68u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
label_69eb6c:
    // 0x69eb6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x69eb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x69eb70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69EB70u;
    {
        const bool branch_taken_0x69eb70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EB70u;
        // 0x69eb74: 0x8f82b324  lw          $v0, -0x4CDC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eb70) {
            ctx->pc = 0x69EB88u;
            goto label_69eb88;
        }
    }
    ctx->pc = 0x69EB78u;
    // 0x69eb78: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x69eb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x69eb7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x69eb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x69eb80: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x69eb80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x69eb84: 0x8f82b324  lw          $v0, -0x4CDC($gp)
    ctx->pc = 0x69eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947620)));
label_69eb88:
    // 0x69eb88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x69eb88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x69eb8c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x69eb8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x69eb90: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x69EB90u;
    {
        const bool branch_taken_0x69eb90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EB90u;
        // 0x69eb94: 0x2041007  srav        $v0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69eb90) {
            ctx->pc = 0x69EB50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69eb50;
        }
    }
    ctx->pc = 0x69EB98u;
label_69eb98:
    // 0x69eb98: 0xc1f29ea  jal         func_7CA7A8
    ctx->pc = 0x69EB98u;
    SET_GPR_U32(ctx, 31, 0x69EBA0u);
    ctx->pc = 0x7CA7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7A8u, 0x69EB98u, 0x69EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EBA0u;
label_69eba0:
    // 0x69eba0: 0x8f83b320  lw          $v1, -0x4CE0($gp)
    ctx->pc = 0x69eba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947616)));
    // 0x69eba4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69eba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69eba8: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x69eba8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x69ebac: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x69EBACu;
    {
        const bool branch_taken_0x69ebac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x69EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EBACu;
        // 0x69ebb0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ebac) {
            ctx->pc = 0x69EBBCu;
            goto label_69ebbc;
        }
    }
    ctx->pc = 0x69EBB4u;
    // 0x69ebb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69EBB4u;
    {
        const bool branch_taken_0x69ebb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EBB4u;
        // 0x69ebb8: 0xaf90b320  sw          $s0, -0x4CE0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947616), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ebb4) {
            ctx->pc = 0x69EBC0u;
            goto label_69ebc0;
        }
    }
    ctx->pc = 0x69EBBCu;
label_69ebbc:
    // 0x69ebbc: 0xaf82b320  sw          $v0, -0x4CE0($gp)
    ctx->pc = 0x69ebbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947616), GPR_U32(ctx, 2));
label_69ebc0:
    // 0x69ebc0: 0x8f83b320  lw          $v1, -0x4CE0($gp)
    ctx->pc = 0x69ebc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947616)));
    // 0x69ebc4: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x69ebc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ebc8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x69ebc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x69ebcc: 0x38630008  xori        $v1, $v1, 0x8
    ctx->pc = 0x69ebccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)8);
    // 0x69ebd0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x69ebd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x69ebd4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x69ebd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x69ebd8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x69ebd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x69ebdc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x69ebdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x69ebe0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x69ebe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69ebe4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x69ebe4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69ebe8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x69ebe8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69ebec: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x69ebecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69ebf0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x69ebf0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69ebf4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x69ebf4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69ebf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69ebf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69ebfc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x69ebfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x69ec00: 0x3e00008  jr          $ra
    ctx->pc = 0x69EC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EC00u;
        // 0x69ec04: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69EC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69EC08u;
}
