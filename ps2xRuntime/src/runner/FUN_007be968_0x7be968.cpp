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

// Function: FUN_007be968
// Address: 0x7be968 - 0x7beba0
void FUN_007be968_0x7be968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007be968_0x7be968");
#endif

    switch (ctx->pc) {
        case 0x7be9a0u: goto label_7be9a0;
        case 0x7be9b4u: goto label_7be9b4;
        case 0x7be9bcu: goto label_7be9bc;
        case 0x7be9ecu: goto label_7be9ec;
        case 0x7bea0cu: goto label_7bea0c;
        case 0x7bea3cu: goto label_7bea3c;
        case 0x7bea60u: goto label_7bea60;
        case 0x7bea74u: goto label_7bea74;
        case 0x7bea80u: goto label_7bea80;
        case 0x7beaa0u: goto label_7beaa0;
        case 0x7beaecu: goto label_7beaec;
        case 0x7beb38u: goto label_7beb38;
        case 0x7beb88u: goto label_7beb88;
        default: break;
    }

    ctx->pc = 0x7be968u;

    // 0x7be968: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7be968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7be96c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7be96cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7be970: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7be970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7be974: 0x90627a40  lbu         $v0, 0x7A40($v1)
    ctx->pc = 0x7be974u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x957A40u));
    // 0x7be978: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7be978u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be97c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7be97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7be980: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7be980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7be984: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x7BE984u;
    {
        const bool branch_taken_0x7be984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE984u;
        // 0x7be988: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be984) {
            ctx->pc = 0x7BEA88u;
            goto label_7bea88;
        }
    }
    ctx->pc = 0x7BE98Cu;
    // 0x7be98c: 0x93875939  lbu         $a3, 0x5939($gp)
    ctx->pc = 0x7be98cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22841)));
    // 0x7be990: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7be990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be994: 0x86460014  lh          $a2, 0x14($s2)
    ctx->pc = 0x7be994u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7be998: 0xc207470  jal         func_81D1C0
    ctx->pc = 0x7BE998u;
    SET_GPR_U32(ctx, 31, 0x7BE9A0u);
    ctx->pc = 0x7BE99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE998u;
    // 0x7be99c: 0x93855938  lbu         $a1, 0x5938($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D1C0u, 0x7BE998u, 0x7BE9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE9A0u;
label_7be9a0:
    // 0x7be9a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7be9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7be9a4: 0x24042300  addiu       $a0, $zero, 0x2300
    ctx->pc = 0x7be9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8960));
    // 0x7be9a8: 0xa382594e  sb          $v0, 0x594E($gp)
    ctx->pc = 0x7be9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22862), (uint8_t)GPR_U32(ctx, 2));
    // 0x7be9ac: 0xc1f0252  jal         func_7C0948
    ctx->pc = 0x7BE9ACu;
    SET_GPR_U32(ctx, 31, 0x7BE9B4u);
    ctx->pc = 0x7BE9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE9ACu;
    // 0x7be9b0: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0948u, 0x7BE9ACu, 0x7BE9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE9B4u;
label_7be9b4:
    // 0x7be9b4: 0xc1f0256  jal         func_7C0958
    ctx->pc = 0x7BE9B4u;
    SET_GPR_U32(ctx, 31, 0x7BE9BCu);
    ctx->pc = 0x7BE9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE9B4u;
    // 0x7be9b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0958u, 0x7BE9B4u, 0x7BE9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE9BCu;
label_7be9bc:
    // 0x7be9bc: 0x9382593a  lbu         $v0, 0x593A($gp)
    ctx->pc = 0x7be9bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22842)));
    // 0x7be9c0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7BE9C0u;
    {
        const bool branch_taken_0x7be9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE9C0u;
        // 0x7be9c4: 0x3c110096  lui         $s1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be9c0) {
            ctx->pc = 0x7BEA14u;
            goto label_7bea14;
        }
    }
    ctx->pc = 0x7BE9C8u;
    // 0x7be9c8: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x7be9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7be9cc: 0x26308130  addiu       $s0, $s1, -0x7ED0
    ctx->pc = 0x7be9ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934832));
    // 0x7be9d0: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x7be9d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7be9d4: 0x87891bf8  lh          $t1, 0x1BF8($gp)
    ctx->pc = 0x7be9d4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7160)));
    // 0x7be9d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7be9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be9dc: 0x878a1bfa  lh          $t2, 0x1BFA($gp)
    ctx->pc = 0x7be9dcu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7162)));
    // 0x7be9e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7be9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be9e4: 0xc1f025c  jal         func_7C0970
    ctx->pc = 0x7BE9E4u;
    SET_GPR_U32(ctx, 31, 0x7BE9ECu);
    ctx->pc = 0x7BE9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE9E4u;
    // 0x7be9e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0970u, 0x7BE9E4u, 0x7BE9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE9ECu;
label_7be9ec:
    // 0x7be9ec: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x7be9ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7be9f0: 0x26040170  addiu       $a0, $s0, 0x170
    ctx->pc = 0x7be9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x7be9f4: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x7be9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7be9f8: 0x24051180  addiu       $a1, $zero, 0x1180
    ctx->pc = 0x7be9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4480));
    // 0x7be9fc: 0x87891bf8  lh          $t1, 0x1BF8($gp)
    ctx->pc = 0x7be9fcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7160)));
    // 0x7bea00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7bea00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bea04: 0xc1f025c  jal         func_7C0970
    ctx->pc = 0x7BEA04u;
    SET_GPR_U32(ctx, 31, 0x7BEA0Cu);
    ctx->pc = 0x7BEA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEA04u;
    // 0x7bea08: 0x878a1bfa  lh          $t2, 0x1BFA($gp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7162)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0970u, 0x7BEA04u, 0x7BEA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEA0Cu;
label_7bea0c:
    // 0x7bea0c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7BEA0Cu;
    {
        const bool branch_taken_0x7bea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEA0Cu;
        // 0x7bea10: 0x26308130  addiu       $s0, $s1, -0x7ED0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bea0c) {
            ctx->pc = 0x7BEA64u;
            goto label_7bea64;
        }
    }
    ctx->pc = 0x7BEA14u;
label_7bea14:
    // 0x7bea14: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x7bea14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7bea18: 0x26308130  addiu       $s0, $s1, -0x7ED0
    ctx->pc = 0x7bea18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934832));
    // 0x7bea1c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x7bea1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7bea20: 0x87891bf8  lh          $t1, 0x1BF8($gp)
    ctx->pc = 0x7bea20u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7160)));
    // 0x7bea24: 0x73842  srl         $a3, $a3, 1
    ctx->pc = 0x7bea24u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x7bea28: 0x878a1bfa  lh          $t2, 0x1BFA($gp)
    ctx->pc = 0x7bea28u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7162)));
    // 0x7bea2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7bea2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bea30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bea30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bea34: 0xc1f025c  jal         func_7C0970
    ctx->pc = 0x7BEA34u;
    SET_GPR_U32(ctx, 31, 0x7BEA3Cu);
    ctx->pc = 0x7BEA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEA34u;
    // 0x7bea38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0970u, 0x7BEA34u, 0x7BEA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEA3Cu;
label_7bea3c:
    // 0x7bea3c: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x7bea3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7bea40: 0x26040170  addiu       $a0, $s0, 0x170
    ctx->pc = 0x7bea40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x7bea44: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x7bea44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7bea48: 0x24051180  addiu       $a1, $zero, 0x1180
    ctx->pc = 0x7bea48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4480));
    // 0x7bea4c: 0x87891bf8  lh          $t1, 0x1BF8($gp)
    ctx->pc = 0x7bea4cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7160)));
    // 0x7bea50: 0x73842  srl         $a3, $a3, 1
    ctx->pc = 0x7bea50u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x7bea54: 0x878a1bfa  lh          $t2, 0x1BFA($gp)
    ctx->pc = 0x7bea54u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7162)));
    // 0x7bea58: 0xc1f025c  jal         func_7C0970
    ctx->pc = 0x7BEA58u;
    SET_GPR_U32(ctx, 31, 0x7BEA60u);
    ctx->pc = 0x7BEA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEA58u;
    // 0x7bea5c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0970u, 0x7BEA58u, 0x7BEA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEA60u;
label_7bea60:
    // 0x7bea60: 0x26308130  addiu       $s0, $s1, -0x7ED0
    ctx->pc = 0x7bea60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934832));
label_7bea64:
    // 0x7bea64: 0x26110170  addiu       $s1, $s0, 0x170
    ctx->pc = 0x7bea64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x7bea68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7bea68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bea6c: 0xc1f0258  jal         func_7C0960
    ctx->pc = 0x7BEA6Cu;
    SET_GPR_U32(ctx, 31, 0x7BEA74u);
    ctx->pc = 0x7BEA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEA6Cu;
    // 0x7bea70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0960u, 0x7BEA6Cu, 0x7BEA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEA74u;
label_7bea74:
    // 0x7bea74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bea74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bea78: 0xc1f0258  jal         func_7C0960
    ctx->pc = 0x7BEA78u;
    SET_GPR_U32(ctx, 31, 0x7BEA80u);
    ctx->pc = 0x7BEA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEA78u;
    // 0x7bea7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0960u, 0x7BEA78u, 0x7BEA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEA80u;
label_7bea80:
    // 0x7bea80: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x7BEA80u;
    {
        const bool branch_taken_0x7bea80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEA80u;
        // 0x7bea84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bea80) {
            ctx->pc = 0x7BEB8Cu;
            goto label_7beb8c;
        }
    }
    ctx->pc = 0x7BEA88u;
label_7bea88:
    // 0x7bea88: 0x93855938  lbu         $a1, 0x5938($gp)
    ctx->pc = 0x7bea88u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22840)));
    // 0x7bea8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bea8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bea90: 0x86460014  lh          $a2, 0x14($s2)
    ctx->pc = 0x7bea90u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7bea94: 0x93875939  lbu         $a3, 0x5939($gp)
    ctx->pc = 0x7bea94u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22841)));
    // 0x7bea98: 0xc207470  jal         func_81D1C0
    ctx->pc = 0x7BEA98u;
    SET_GPR_U32(ctx, 31, 0x7BEAA0u);
    ctx->pc = 0x81D1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D1C0u, 0x7BEA98u, 0x7BEAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEAA0u;
label_7beaa0:
    // 0x7beaa0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7beaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7beaa4: 0x92420018  lbu         $v0, 0x18($s2)
    ctx->pc = 0x7beaa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7beaa8: 0x86450008  lh          $a1, 0x8($s2)
    ctx->pc = 0x7beaa8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7beaac: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x7beaacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7beab0: 0x86460000  lh          $a2, 0x0($s2)
    ctx->pc = 0x7beab0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7beab4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BEAB4u;
    {
        const bool branch_taken_0x7beab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEAB4u;
        // 0x7beab8: 0x24647a50  addiu       $a0, $v1, 0x7A50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 31312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7beab4) {
            ctx->pc = 0x7BEAD8u;
            goto label_7bead8;
        }
    }
    ctx->pc = 0x7BEABCu;
    // 0x7beabc: 0x92420019  lbu         $v0, 0x19($s2)
    ctx->pc = 0x7beabcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
    // 0x7beac0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BEAC0u;
    {
        const bool branch_taken_0x7beac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7beac0) {
            ctx->pc = 0x7BEAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BEAC0u;
            // 0x7beac4: 0x86470004  lh          $a3, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BEADCu;
            goto label_7beadc;
        }
    }
    ctx->pc = 0x7BEAC8u;
    // 0x7beac8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7beac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7beacc: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x7beaccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x7bead0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BEAD0u;
    {
        const bool branch_taken_0x7bead0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEAD0u;
        // 0x7bead4: 0x23c03  sra         $a3, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bead0) {
            ctx->pc = 0x7BEADCu;
            goto label_7beadc;
        }
    }
    ctx->pc = 0x7BEAD8u;
label_7bead8:
    // 0x7bead8: 0x86470004  lh          $a3, 0x4($s2)
    ctx->pc = 0x7bead8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_7beadc:
    // 0x7beadc: 0x86480010  lh          $t0, 0x10($s2)
    ctx->pc = 0x7beadcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7beae0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7beae0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7beae4: 0xc207af6  jal         func_81EBD8
    ctx->pc = 0x7BEAE4u;
    SET_GPR_U32(ctx, 31, 0x7BEAECu);
    ctx->pc = 0x7BEAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEAE4u;
    // 0x7beae8: 0x8649000c  lh          $t1, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81EBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81EBD8u, 0x7BEAE4u, 0x7BEAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEAECu;
label_7beaec:
    // 0x7beaec: 0x26047a50  addiu       $a0, $s0, 0x7A50
    ctx->pc = 0x7beaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 31312));
    // 0x7beaf0: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x7beaf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7beaf4: 0xdc820010  ld          $v0, 0x10($a0)
    ctx->pc = 0x7beaf4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7beaf8: 0x86460000  lh          $a2, 0x0($s2)
    ctx->pc = 0x7beaf8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7beafc: 0x21478  dsll        $v0, $v0, 17
    ctx->pc = 0x7beafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 17);
    // 0x7beb00: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7beb00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7beb04: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BEB04u;
    {
        const bool branch_taken_0x7beb04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEB04u;
        // 0x7beb08: 0x3045001f  andi        $a1, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7beb04) {
            ctx->pc = 0x7BEB28u;
            goto label_7beb28;
        }
    }
    ctx->pc = 0x7BEB0Cu;
    // 0x7beb0c: 0x92420019  lbu         $v0, 0x19($s2)
    ctx->pc = 0x7beb0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
    // 0x7beb10: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BEB10u;
    {
        const bool branch_taken_0x7beb10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7beb10) {
            ctx->pc = 0x7BEB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BEB10u;
            // 0x7beb14: 0x86470004  lh          $a3, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BEB2Cu;
            goto label_7beb2c;
        }
    }
    ctx->pc = 0x7BEB18u;
    // 0x7beb18: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7beb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7beb1c: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x7beb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x7beb20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BEB20u;
    {
        const bool branch_taken_0x7beb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEB20u;
        // 0x7beb24: 0x23c03  sra         $a3, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7beb20) {
            ctx->pc = 0x7BEB2Cu;
            goto label_7beb2c;
        }
    }
    ctx->pc = 0x7BEB28u;
label_7beb28:
    // 0x7beb28: 0x86470004  lh          $a3, 0x4($s2)
    ctx->pc = 0x7beb28u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_7beb2c:
    // 0x7beb2c: 0x87881bf8  lh          $t0, 0x1BF8($gp)
    ctx->pc = 0x7beb2cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7160)));
    // 0x7beb30: 0xc20751e  jal         func_81D478
    ctx->pc = 0x7BEB30u;
    SET_GPR_U32(ctx, 31, 0x7BEB38u);
    ctx->pc = 0x7BEB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEB30u;
    // 0x7beb34: 0x87891bfa  lh          $t1, 0x1BFA($gp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7162)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D478u, 0x7BEB30u, 0x7BEB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEB38u;
label_7beb38:
    // 0x7beb38: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7beb38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7beb3c: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x7beb3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7beb40: 0x24447a78  addiu       $a0, $v0, 0x7A78
    ctx->pc = 0x7beb40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31352));
    // 0x7beb44: 0x86460000  lh          $a2, 0x0($s2)
    ctx->pc = 0x7beb44u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7beb48: 0xdc820010  ld          $v0, 0x10($a0)
    ctx->pc = 0x7beb48u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x957A88u));
    // 0x7beb4c: 0x21478  dsll        $v0, $v0, 17
    ctx->pc = 0x7beb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 17);
    // 0x7beb50: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7beb50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7beb54: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BEB54u;
    {
        const bool branch_taken_0x7beb54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEB54u;
        // 0x7beb58: 0x3045001f  andi        $a1, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7beb54) {
            ctx->pc = 0x7BEB78u;
            goto label_7beb78;
        }
    }
    ctx->pc = 0x7BEB5Cu;
    // 0x7beb5c: 0x92420019  lbu         $v0, 0x19($s2)
    ctx->pc = 0x7beb5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
    // 0x7beb60: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BEB60u;
    {
        const bool branch_taken_0x7beb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7beb60) {
            ctx->pc = 0x7BEB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BEB60u;
            // 0x7beb64: 0x86470004  lh          $a3, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BEB7Cu;
            goto label_7beb7c;
        }
    }
    ctx->pc = 0x7BEB68u;
    // 0x7beb68: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7beb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7beb6c: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x7beb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x7beb70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BEB70u;
    {
        const bool branch_taken_0x7beb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEB70u;
        // 0x7beb74: 0x23c03  sra         $a3, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7beb70) {
            ctx->pc = 0x7BEB7Cu;
            goto label_7beb7c;
        }
    }
    ctx->pc = 0x7BEB78u;
label_7beb78:
    // 0x7beb78: 0x86470004  lh          $a3, 0x4($s2)
    ctx->pc = 0x7beb78u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_7beb7c:
    // 0x7beb7c: 0x87881bf8  lh          $t0, 0x1BF8($gp)
    ctx->pc = 0x7beb7cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7160)));
    // 0x7beb80: 0xc20751e  jal         func_81D478
    ctx->pc = 0x7BEB80u;
    SET_GPR_U32(ctx, 31, 0x7BEB88u);
    ctx->pc = 0x7BEB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEB80u;
    // 0x7beb84: 0x87891bfa  lh          $t1, 0x1BFA($gp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7162)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D478u, 0x7BEB80u, 0x7BEB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEB88u;
label_7beb88:
    // 0x7beb88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7beb88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7beb8c:
    // 0x7beb8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7beb8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7beb90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7beb90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7beb94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7beb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7beb98: 0x3e00008  jr          $ra
    ctx->pc = 0x7BEB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BEB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEB98u;
        // 0x7beb9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BEB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BEBA0u;
}
