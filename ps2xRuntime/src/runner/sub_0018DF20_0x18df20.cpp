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

// Function: sub_0018DF20
// Address: 0x18df20 - 0x18e1f8
void sub_0018DF20_0x18df20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018DF20_0x18df20");
#endif

    switch (ctx->pc) {
        case 0x18df60u: goto label_18df60;
        case 0x18df7cu: goto label_18df7c;
        case 0x18df90u: goto label_18df90;
        case 0x18dfacu: goto label_18dfac;
        case 0x18dfc8u: goto label_18dfc8;
        case 0x18dfe4u: goto label_18dfe4;
        case 0x18e008u: goto label_18e008;
        case 0x18e028u: goto label_18e028;
        case 0x18e0dcu: goto label_18e0dc;
        case 0x18e0e4u: goto label_18e0e4;
        case 0x18e0f0u: goto label_18e0f0;
        case 0x18e10cu: goto label_18e10c;
        case 0x18e11cu: goto label_18e11c;
        case 0x18e16cu: goto label_18e16c;
        case 0x18e180u: goto label_18e180;
        case 0x18e1a0u: goto label_18e1a0;
        case 0x18e1a8u: goto label_18e1a8;
        case 0x18e1b0u: goto label_18e1b0;
        case 0x18e1b8u: goto label_18e1b8;
        case 0x18e1c0u: goto label_18e1c0;
        default: break;
    }

    ctx->pc = 0x18df20u;

    // 0x18df20: 0x27bdfd50  addiu       $sp, $sp, -0x2B0
    ctx->pc = 0x18df20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966608));
    // 0x18df24: 0x7fbe0220  sq          $fp, 0x220($sp)
    ctx->pc = 0x18df24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 30));
    // 0x18df28: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x18df28u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df2c: 0xafa401f4  sw          $a0, 0x1F4($sp)
    ctx->pc = 0x18df2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 4));
    // 0x18df30: 0x7fb002a0  sq          $s0, 0x2A0($sp)
    ctx->pc = 0x18df30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 16));
    // 0x18df34: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x18df34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df38: 0x7fb10290  sq          $s1, 0x290($sp)
    ctx->pc = 0x18df38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 17));
    // 0x18df3c: 0x7fb20280  sq          $s2, 0x280($sp)
    ctx->pc = 0x18df3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 18));
    // 0x18df40: 0x7fb30270  sq          $s3, 0x270($sp)
    ctx->pc = 0x18df40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 19));
    // 0x18df44: 0x7fb40260  sq          $s4, 0x260($sp)
    ctx->pc = 0x18df44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 20));
    // 0x18df48: 0x7fb50250  sq          $s5, 0x250($sp)
    ctx->pc = 0x18df48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 21));
    // 0x18df4c: 0x7fb60240  sq          $s6, 0x240($sp)
    ctx->pc = 0x18df4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 22));
    // 0x18df50: 0x7fb70230  sq          $s7, 0x230($sp)
    ctx->pc = 0x18df50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 23));
    // 0x18df54: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x18df54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x18df58: 0xc063520  jal         func_18D480
    ctx->pc = 0x18DF58u;
    SET_GPR_U32(ctx, 31, 0x18DF60u);
    ctx->pc = 0x18DF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DF58u;
    // 0x18df5c: 0xafa001f8  sw          $zero, 0x1F8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D480u, 0x18DF58u, 0x18DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF60u;
label_18df60:
    // 0x18df60: 0xafa001fc  sw          $zero, 0x1FC($sp)
    ctx->pc = 0x18df60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 0));
    // 0x18df64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18df64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18df68: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x18df68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x18df6c: 0xafa30200  sw          $v1, 0x200($sp)
    ctx->pc = 0x18df6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 3));
    // 0x18df70: 0xafa00204  sw          $zero, 0x204($sp)
    ctx->pc = 0x18df70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 0));
    // 0x18df74: 0xc063416  jal         func_18D058
    ctx->pc = 0x18DF74u;
    SET_GPR_U32(ctx, 31, 0x18DF7Cu);
    ctx->pc = 0x18DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DF74u;
    // 0x18df78: 0x94570000  lhu         $s7, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D058u, 0x18DF74u, 0x18DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF7Cu;
label_18df7c:
    // 0x18df7c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x18df7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x18df80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18df80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18df84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df88: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x18DF88u;
    SET_GPR_U32(ctx, 31, 0x18DF90u);
    ctx->pc = 0x18DF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DF88u;
    // 0x18df8c: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x18DF88u, 0x18DF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF90u;
label_18df90:
    // 0x18df90: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x18df90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x18df94: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18df94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18df98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18df9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18df9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfa0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x18dfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x18dfa4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x18DFA4u;
    SET_GPR_U32(ctx, 31, 0x18DFACu);
    ctx->pc = 0x18DFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DFA4u;
    // 0x18dfa8: 0x260a82d  daddu       $s5, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x18DFA4u, 0x18DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DFACu;
label_18dfac:
    // 0x18dfac: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x18dfacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x18dfb0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x18dfb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18dfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfb8: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x18dfb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x18dfbc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x18dfbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x18dfc0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x18DFC0u;
    SET_GPR_U32(ctx, 31, 0x18DFC8u);
    ctx->pc = 0x18DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DFC0u;
    // 0x18dfc4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x18DFC0u, 0x18DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DFC8u;
label_18dfc8:
    // 0x18dfc8: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x18dfc8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfcc: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x18dfccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x18dfd0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x18dfd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dfd4: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x18dfd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x18dfd8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x18dfd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18dfdc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x18DFDCu;
    SET_GPR_U32(ctx, 31, 0x18DFE4u);
    ctx->pc = 0x18DFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DFDCu;
    // 0x18dfe0: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x18DFDCu, 0x18DFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DFE4u;
label_18dfe4:
    // 0x18dfe4: 0x97c30000  lhu         $v1, 0x0($fp)
    ctx->pc = 0x18dfe4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x18dfe8: 0x27b001f0  addiu       $s0, $sp, 0x1F0
    ctx->pc = 0x18dfe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x18dfec: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x18dfecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x18dff0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x18dff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dff4: 0xa7a301f0  sh          $v1, 0x1F0($sp)
    ctx->pc = 0x18dff4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 496), (uint16_t)GPR_U32(ctx, 3));
    // 0x18dff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18dff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dffc: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x18dffcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x18e000: 0xc18e5c6  jal         func_639718
    ctx->pc = 0x18E000u;
    SET_GPR_U32(ctx, 31, 0x18E008u);
    ctx->pc = 0x18E004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E000u;
    // 0x18e004: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639718u, 0x18E000u, 0x18E008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E008u;
label_18e008:
    // 0x18e008: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x18e008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x18e00c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x18e00cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e010: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x18e010u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x18e014: 0x3407ff79  ori         $a3, $zero, 0xFF79
    ctx->pc = 0x18e014u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65401);
    // 0x18e018: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x18e018u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e01c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18e01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e020: 0xc067d2a  jal         func_19F4A8
    ctx->pc = 0x18E020u;
    SET_GPR_U32(ctx, 31, 0x18E028u);
    ctx->pc = 0x18E024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E020u;
    // 0x18e024: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F4A8u, 0x18E020u, 0x18E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E028u;
label_18e028:
    // 0x18e028: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x18e028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x18e02c: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x18e02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x18e030: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x18e030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x18e034: 0x24060045  addiu       $a2, $zero, 0x45
    ctx->pc = 0x18e034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x18e038: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x18e038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x18e03c: 0x24070046  addiu       $a3, $zero, 0x46
    ctx->pc = 0x18e03cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x18e040: 0x24080047  addiu       $t0, $zero, 0x47
    ctx->pc = 0x18e040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x18e044: 0x24090048  addiu       $t1, $zero, 0x48
    ctx->pc = 0x18e044u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x18e048: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x18e048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x18e04c: 0x240c0049  addiu       $t4, $zero, 0x49
    ctx->pc = 0x18e04cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x18e050: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x18e050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x18e054: 0x240d004a  addiu       $t5, $zero, 0x4A
    ctx->pc = 0x18e054u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x18e058: 0x240e004b  addiu       $t6, $zero, 0x4B
    ctx->pc = 0x18e058u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x18e05c: 0x240f004c  addiu       $t7, $zero, 0x4C
    ctx->pc = 0x18e05cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x18e060: 0x2410004d  addiu       $s0, $zero, 0x4D
    ctx->pc = 0x18e060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x18e064: 0x24180050  addiu       $t8, $zero, 0x50
    ctx->pc = 0x18e064u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x18e068: 0x24190053  addiu       $t9, $zero, 0x53
    ctx->pc = 0x18e068u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x18e06c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x18e06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x18e070: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x18e070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x18e074: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x18e074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x18e078: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x18e078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x18e07c: 0x2411004e  addiu       $s1, $zero, 0x4E
    ctx->pc = 0x18e07cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x18e080: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x18e080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x18e084: 0x2412004f  addiu       $s2, $zero, 0x4F
    ctx->pc = 0x18e084u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x18e088: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x18e088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18e08c: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x18e08cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
    // 0x18e090: 0x240a0027  addiu       $t2, $zero, 0x27
    ctx->pc = 0x18e090u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x18e094: 0x240b0042  addiu       $t3, $zero, 0x42
    ctx->pc = 0x18e094u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x18e098: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18e098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18e09c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x18e09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x18e0a0: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x18e0a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x18e0a4: 0x2407003e  addiu       $a3, $zero, 0x3E
    ctx->pc = 0x18e0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x18e0a8: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x18e0a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x18e0ac: 0x24090041  addiu       $t1, $zero, 0x41
    ctx->pc = 0x18e0acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x18e0b0: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x18e0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x18e0b4: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x18e0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x18e0b8: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x18e0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x18e0bc: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x18e0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
    // 0x18e0c0: 0xafb10058  sw          $s1, 0x58($sp)
    ctx->pc = 0x18e0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
    // 0x18e0c4: 0xafb20060  sw          $s2, 0x60($sp)
    ctx->pc = 0x18e0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 18));
    // 0x18e0c8: 0xafb80068  sw          $t8, 0x68($sp)
    ctx->pc = 0x18e0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 24));
    // 0x18e0cc: 0xafb90070  sw          $t9, 0x70($sp)
    ctx->pc = 0x18e0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 25));
    // 0x18e0d0: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x18e0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x18e0d4: 0xc077266  jal         func_1DC998
    ctx->pc = 0x18E0D4u;
    SET_GPR_U32(ctx, 31, 0x18E0DCu);
    ctx->pc = 0x18E0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E0D4u;
    // 0x18e0d8: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC998u, 0x18E0D4u, 0x18E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E0DCu;
label_18e0dc:
    // 0x18e0dc: 0xc076f9e  jal         func_1DBE78
    ctx->pc = 0x18E0DCu;
    SET_GPR_U32(ctx, 31, 0x18E0E4u);
    ctx->pc = 0x18E0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E0DCu;
    // 0x18e0e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE78u, 0x18E0DCu, 0x18E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E0E4u;
label_18e0e4:
    // 0x18e0e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18E0E4u;
    {
        const bool branch_taken_0x18e0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e0e4) {
            ctx->pc = 0x18E114u;
            goto label_18e114;
        }
    }
    ctx->pc = 0x18E0ECu;
    // 0x18e0ec: 0x0  nop
    ctx->pc = 0x18e0ecu;
    // NOP
label_18e0f0:
    // 0x18e0f0: 0x8fa30204  lw          $v1, 0x204($sp)
    ctx->pc = 0x18e0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x18e0f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x18e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18e0f8: 0x94570000  lhu         $s7, 0x0($v0)
    ctx->pc = 0x18e0f8u;
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18e0fc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x18e0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x18e100: 0x52e20025  beql        $s7, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x18E100u;
    {
        const bool branch_taken_0x18e100 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        if (branch_taken_0x18e100) {
            ctx->pc = 0x18E104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E100u;
            // 0x18e104: 0xafa00200  sw          $zero, 0x200($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E198u;
            goto label_18e198;
        }
    }
    ctx->pc = 0x18E108u;
    // 0x18e108: 0x8fa301f8  lw          $v1, 0x1F8($sp)
    ctx->pc = 0x18e108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
label_18e10c:
    // 0x18e10c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18e10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18e110: 0xafa301f8  sw          $v1, 0x1F8($sp)
    ctx->pc = 0x18e110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 3));
label_18e114:
    // 0x18e114: 0xc063458  jal         func_18D160
    ctx->pc = 0x18E114u;
    SET_GPR_U32(ctx, 31, 0x18E11Cu);
    ctx->pc = 0x18E118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E114u;
    // 0x18e118: 0x8fa401f4  lw          $a0, 0x1F4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D160u, 0x18E114u, 0x18E11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E11Cu;
label_18e11c:
    // 0x18e11c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18e11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e120: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x18E120u;
    {
        const bool branch_taken_0x18e120 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E120u;
        // 0x18e124: 0x8fa201f8  lw          $v0, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e120) {
            ctx->pc = 0x18E198u;
            goto label_18e198;
        }
    }
    ctx->pc = 0x18E128u;
    // 0x18e128: 0x1457fff8  bne         $v0, $s7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18E128u;
    {
        const bool branch_taken_0x18e128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x18E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E128u;
        // 0x18e12c: 0x8fa301f8  lw          $v1, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e128) {
            ctx->pc = 0x18E10Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18e10c;
        }
    }
    ctx->pc = 0x18E130u;
    // 0x18e130: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x18e130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x18e134: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x18e134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x18e138: 0x8fa301fc  lw          $v1, 0x1FC($sp)
    ctx->pc = 0x18e138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x18e13c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x18e13cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e140: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x18e140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x18e144: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x18e144u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x18e148: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x18e148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x18e14c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18e14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18e150: 0xafa301fc  sw          $v1, 0x1FC($sp)
    ctx->pc = 0x18e150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 3));
    // 0x18e154: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x18e154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x18e158: 0xafa20204  sw          $v0, 0x204($sp)
    ctx->pc = 0x18e158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 2));
    // 0x18e15c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x18e15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x18e160: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x18e160u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x18e164: 0xc0636be  jal         func_18DAF8
    ctx->pc = 0x18E164u;
    SET_GPR_U32(ctx, 31, 0x18E16Cu);
    ctx->pc = 0x18E168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E164u;
    // 0x18e168: 0xafa20094  sw          $v0, 0x94($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18DAF8u, 0x18E164u, 0x18E16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E16Cu;
label_18e16c:
    // 0x18e16c: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x18e16cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x18e170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18e170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e174: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x18e174u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x18e178: 0xc077504  jal         func_1DD410
    ctx->pc = 0x18E178u;
    SET_GPR_U32(ctx, 31, 0x18E180u);
    ctx->pc = 0x18E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E178u;
    // 0x18e17c: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD410u, 0x18E178u, 0x18E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E180u;
label_18e180:
    // 0x18e180: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x18e180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x18e184: 0x8fa201fc  lw          $v0, 0x1FC($sp)
    ctx->pc = 0x18e184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x18e188: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x18e188u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18e18c: 0x5460ffd8  bnel        $v1, $zero, . + 4 + (-0x28 << 2)
    ctx->pc = 0x18E18Cu;
    {
        const bool branch_taken_0x18e18c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e18c) {
            ctx->pc = 0x18E190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E18Cu;
            // 0x18e190: 0x8fc20008  lw          $v0, 0x8($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E0F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18e0f0;
        }
    }
    ctx->pc = 0x18E194u;
    // 0x18e194: 0xafa00200  sw          $zero, 0x200($sp)
    ctx->pc = 0x18e194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 0));
label_18e198:
    // 0x18e198: 0xc0771a8  jal         func_1DC6A0
    ctx->pc = 0x18E198u;
    SET_GPR_U32(ctx, 31, 0x18E1A0u);
    ctx->pc = 0x1DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC6A0u, 0x18E198u, 0x18E1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1A0u;
label_18e1a0:
    // 0x18e1a0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x18E1A0u;
    SET_GPR_U32(ctx, 31, 0x18E1A8u);
    ctx->pc = 0x18E1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E1A0u;
    // 0x18e1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x18E1A0u, 0x18E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1A8u;
label_18e1a8:
    // 0x18e1a8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x18E1A8u;
    SET_GPR_U32(ctx, 31, 0x18E1B0u);
    ctx->pc = 0x18E1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E1A8u;
    // 0x18e1ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x18E1A8u, 0x18E1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1B0u;
label_18e1b0:
    // 0x18e1b0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x18E1B0u;
    SET_GPR_U32(ctx, 31, 0x18E1B8u);
    ctx->pc = 0x18E1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E1B0u;
    // 0x18e1b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x18E1B0u, 0x18E1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1B8u;
label_18e1b8:
    // 0x18e1b8: 0xc063428  jal         func_18D0A0
    ctx->pc = 0x18E1B8u;
    SET_GPR_U32(ctx, 31, 0x18E1C0u);
    ctx->pc = 0x18D0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D0A0u, 0x18E1B8u, 0x18E1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1C0u;
label_18e1c0:
    // 0x18e1c0: 0x8fa20200  lw          $v0, 0x200($sp)
    ctx->pc = 0x18e1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x18e1c4: 0x7bb002a0  lq          $s0, 0x2A0($sp)
    ctx->pc = 0x18e1c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x18e1c8: 0x7bb10290  lq          $s1, 0x290($sp)
    ctx->pc = 0x18e1c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x18e1cc: 0x7bb20280  lq          $s2, 0x280($sp)
    ctx->pc = 0x18e1ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x18e1d0: 0x7bb30270  lq          $s3, 0x270($sp)
    ctx->pc = 0x18e1d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x18e1d4: 0x7bb40260  lq          $s4, 0x260($sp)
    ctx->pc = 0x18e1d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x18e1d8: 0x7bb50250  lq          $s5, 0x250($sp)
    ctx->pc = 0x18e1d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x18e1dc: 0x7bb60240  lq          $s6, 0x240($sp)
    ctx->pc = 0x18e1dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x18e1e0: 0x7bb70230  lq          $s7, 0x230($sp)
    ctx->pc = 0x18e1e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x18e1e4: 0x7bbe0220  lq          $fp, 0x220($sp)
    ctx->pc = 0x18e1e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x18e1e8: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x18e1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x18e1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x18E1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E1ECu;
        // 0x18e1f0: 0x27bd02b0  addiu       $sp, $sp, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E1F4u;
    // 0x18e1f4: 0x0  nop
    ctx->pc = 0x18e1f4u;
    // NOP
}
