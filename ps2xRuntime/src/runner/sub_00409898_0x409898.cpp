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

// Function: sub_00409898
// Address: 0x409898 - 0x409af0
void sub_00409898_0x409898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00409898_0x409898");
#endif

    switch (ctx->pc) {
        case 0x4098d4u: goto label_4098d4;
        case 0x4098e4u: goto label_4098e4;
        case 0x409920u: goto label_409920;
        case 0x40994cu: goto label_40994c;
        case 0x40999cu: goto label_40999c;
        case 0x4099c8u: goto label_4099c8;
        case 0x409a34u: goto label_409a34;
        case 0x409a78u: goto label_409a78;
        default: break;
    }

    ctx->pc = 0x409898u;

    // 0x409898: 0x27bdfd50  addiu       $sp, $sp, -0x2B0
    ctx->pc = 0x409898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966608));
    // 0x40989c: 0x7fb002a0  sq          $s0, 0x2A0($sp)
    ctx->pc = 0x40989cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 16));
    // 0x4098a0: 0x7fb70230  sq          $s7, 0x230($sp)
    ctx->pc = 0x4098a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 23));
    // 0x4098a4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4098a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4098a8: 0x7fb10290  sq          $s1, 0x290($sp)
    ctx->pc = 0x4098a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 17));
    // 0x4098ac: 0xafa40200  sw          $a0, 0x200($sp)
    ctx->pc = 0x4098acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 4));
    // 0x4098b0: 0x7fb20280  sq          $s2, 0x280($sp)
    ctx->pc = 0x4098b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 18));
    // 0x4098b4: 0x7fb30270  sq          $s3, 0x270($sp)
    ctx->pc = 0x4098b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 19));
    // 0x4098b8: 0x7fb40260  sq          $s4, 0x260($sp)
    ctx->pc = 0x4098b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 20));
    // 0x4098bc: 0x7fb50250  sq          $s5, 0x250($sp)
    ctx->pc = 0x4098bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 21));
    // 0x4098c0: 0x7fb60240  sq          $s6, 0x240($sp)
    ctx->pc = 0x4098c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 22));
    // 0x4098c4: 0x7fbe0220  sq          $fp, 0x220($sp)
    ctx->pc = 0x4098c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 30));
    // 0x4098c8: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x4098c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x4098cc: 0xc1025b4  jal         func_4096D0
    ctx->pc = 0x4098CCu;
    SET_GPR_U32(ctx, 31, 0x4098D4u);
    ctx->pc = 0x4098D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4098CCu;
    // 0x4098d0: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4096D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4096D0u, 0x4098CCu, 0x4098D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4098D4u;
label_4098d4:
    // 0x4098d4: 0x8fa40200  lw          $a0, 0x200($sp)
    ctx->pc = 0x4098d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x4098d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4098d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4098dc: 0xc1025b4  jal         func_4096D0
    ctx->pc = 0x4098DCu;
    SET_GPR_U32(ctx, 31, 0x4098E4u);
    ctx->pc = 0x4098E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4098DCu;
    // 0x4098e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4096D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4096D0u, 0x4098DCu, 0x4098E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4098E4u;
label_4098e4:
    // 0x4098e4: 0x12200075  beqz        $s1, . + 4 + (0x75 << 2)
    ctx->pc = 0x4098E4u;
    {
        const bool branch_taken_0x4098e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4098E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4098E4u;
        // 0x4098e8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4098e4) {
            ctx->pc = 0x409ABCu;
            goto label_409abc;
        }
    }
    ctx->pc = 0x4098ECu;
    // 0x4098ec: 0x10600073  beqz        $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x4098ECu;
    {
        const bool branch_taken_0x4098ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4098F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4098ECu;
        // 0x4098f0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4098ec) {
            ctx->pc = 0x409ABCu;
            goto label_409abc;
        }
    }
    ctx->pc = 0x4098F4u;
    // 0x4098f4: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x4098f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x4098f8: 0x8fa60200  lw          $a2, 0x200($sp)
    ctx->pc = 0x4098f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x4098fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4098fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409900: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x409900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x409904: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x409904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x409908: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x409908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x40990c: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x40990cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x409910: 0x459021  addu        $s2, $v0, $a1
    ctx->pc = 0x409910u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x409914: 0xafa30204  sw          $v1, 0x204($sp)
    ctx->pc = 0x409914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 3));
    // 0x409918: 0x10600068  beqz        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x409918u;
    {
        const bool branch_taken_0x409918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409918u;
        // 0x40991c: 0x44f021  addu        $fp, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409918) {
            ctx->pc = 0x409ABCu;
            goto label_409abc;
        }
    }
    ctx->pc = 0x409920u;
label_409920:
    // 0x409920: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x409920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x409924: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x409924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409928: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x409928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x40992c: 0x2a882  srl         $s5, $v0, 2
    ctx->pc = 0x40992cu;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x409930: 0x8fa40200  lw          $a0, 0x200($sp)
    ctx->pc = 0x409930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x409934: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x409934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x409938: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x409938u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x40993c: 0x5ea021  addu        $s4, $v0, $fp
    ctx->pc = 0x40993cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x409940: 0x52a02  srl         $a1, $a1, 8
    ctx->pc = 0x409940u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x409944: 0xc102774  jal         func_409DD0
    ctx->pc = 0x409944u;
    SET_GPR_U32(ctx, 31, 0x40994Cu);
    ctx->pc = 0x409948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409944u;
    // 0x409948: 0x8e910000  lw          $s1, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409DD0u, 0x409944u, 0x40994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40994Cu;
label_40994c:
    // 0x40994c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x40994cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409950: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x409950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x409954: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x409954u;
    {
        const bool branch_taken_0x409954 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x409958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409954u;
        // 0x409958: 0x2e020005  sltiu       $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x409954) {
            ctx->pc = 0x4099ACu;
            goto label_4099ac;
        }
    }
    ctx->pc = 0x40995Cu;
    // 0x40995c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40995Cu;
    {
        const bool branch_taken_0x40995c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x409960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40995Cu;
        // 0x409960: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40995c) {
            ctx->pc = 0x409974u;
            goto label_409974;
        }
    }
    ctx->pc = 0x409964u;
    // 0x409964: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x409964u;
    {
        const bool branch_taken_0x409964 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x409968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409964u;
        // 0x409968: 0x26690001  addiu       $t1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409964) {
            ctx->pc = 0x409990u;
            goto label_409990;
        }
    }
    ctx->pc = 0x40996Cu;
    // 0x40996c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x40996Cu;
    {
        const bool branch_taken_0x40996c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x409970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40996Cu;
        // 0x409970: 0x26480008  addiu       $t0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40996c) {
            ctx->pc = 0x409AA8u;
            goto label_409aa8;
        }
    }
    ctx->pc = 0x409974u;
label_409974:
    // 0x409974: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x409974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x409978: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x409978u;
    {
        const bool branch_taken_0x409978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x40997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409978u;
        // 0x40997c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409978) {
            ctx->pc = 0x4099E8u;
            goto label_4099e8;
        }
    }
    ctx->pc = 0x409980u;
    // 0x409980: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x409980u;
    {
        const bool branch_taken_0x409980 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x409984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409980u;
        // 0x409984: 0x26690001  addiu       $t1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409980) {
            ctx->pc = 0x409A14u;
            goto label_409a14;
        }
    }
    ctx->pc = 0x409988u;
    // 0x409988: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x409988u;
    {
        const bool branch_taken_0x409988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409988u;
        // 0x40998c: 0x26480008  addiu       $t0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409988) {
            ctx->pc = 0x409AA8u;
            goto label_409aa8;
        }
    }
    ctx->pc = 0x409990u;
label_409990:
    // 0x409990: 0xd12821  addu        $a1, $a2, $s1
    ctx->pc = 0x409990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x409994: 0xc102618  jal         func_409860
    ctx->pc = 0x409994u;
    SET_GPR_U32(ctx, 31, 0x40999Cu);
    ctx->pc = 0x409998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409994u;
    // 0x409998: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409860u, 0x409994u, 0x40999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40999Cu;
label_40999c:
    // 0x40999c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x40999cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x4099a0: 0x26690001  addiu       $t1, $s3, 0x1
    ctx->pc = 0x4099a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4099a4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4099A4u;
    {
        const bool branch_taken_0x4099a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4099A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4099A4u;
        // 0x4099a8: 0x26480008  addiu       $t0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4099a4) {
            ctx->pc = 0x409AA8u;
            goto label_409aa8;
        }
    }
    ctx->pc = 0x4099ACu;
label_4099ac:
    // 0x4099ac: 0x3c0503ff  lui         $a1, 0x3FF
    ctx->pc = 0x4099acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1023 << 16));
    // 0x4099b0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4099b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4099b4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4099b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4099b8: 0x2252824  and         $a1, $s1, $a1
    ctx->pc = 0x4099b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 5));
    // 0x4099bc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x4099bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4099c0: 0xc102618  jal         func_409860
    ctx->pc = 0x4099C0u;
    SET_GPR_U32(ctx, 31, 0x4099C8u);
    ctx->pc = 0x4099C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4099C0u;
    // 0x4099c4: 0xc52821  addu        $a1, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409860u, 0x4099C0u, 0x4099C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4099C8u;
label_4099c8:
    // 0x4099c8: 0x3c03fc00  lui         $v1, 0xFC00
    ctx->pc = 0x4099c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64512 << 16));
    // 0x4099cc: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x4099ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x4099d0: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x4099d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x4099d4: 0x26690001  addiu       $t1, $s3, 0x1
    ctx->pc = 0x4099d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4099d8: 0x628825  or          $s1, $v1, $v0
    ctx->pc = 0x4099d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x4099dc: 0x26480008  addiu       $t0, $s2, 0x8
    ctx->pc = 0x4099dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4099e0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4099E0u;
    {
        const bool branch_taken_0x4099e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4099E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4099E0u;
        // 0x4099e4: 0xae910000  sw          $s1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4099e0) {
            ctx->pc = 0x409AA8u;
            goto label_409aa8;
        }
    }
    ctx->pc = 0x4099E8u;
label_4099e8:
    // 0x4099e8: 0x26690001  addiu       $t1, $s3, 0x1
    ctx->pc = 0x4099e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4099ec: 0x2ec2001f  sltiu       $v0, $s6, 0x1F
    ctx->pc = 0x4099ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x4099f0: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4099F0u;
    {
        const bool branch_taken_0x4099f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4099F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4099F0u;
        // 0x4099f4: 0x26480008  addiu       $t0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4099f0) {
            ctx->pc = 0x409AA8u;
            goto label_409aa8;
        }
    }
    ctx->pc = 0x4099F8u;
    // 0x4099f8: 0x1610c0  sll         $v0, $s6, 3
    ctx->pc = 0x4099f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x4099fc: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4099fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x409a00: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x409a00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x409a04: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x409a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409a08: 0xac750100  sw          $s5, 0x100($v1)
    ctx->pc = 0x409a08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 21));
    // 0x409a0c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x409A0Cu;
    {
        const bool branch_taken_0x409a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x409A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409A0Cu;
        // 0x409a10: 0xac910104  sw          $s1, 0x104($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 260), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409a0c) {
            ctx->pc = 0x409AA8u;
            goto label_409aa8;
        }
    }
    ctx->pc = 0x409A14u;
label_409a14:
    // 0x409a14: 0x97a50104  lhu         $a1, 0x104($sp)
    ctx->pc = 0x409a14u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x409a18: 0x111400  sll         $v0, $s1, 16
    ctx->pc = 0x409a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x409a1c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x409a1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x409a20: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x409a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409a24: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x409a24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x409a28: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x409a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x409a2c: 0xc102618  jal         func_409860
    ctx->pc = 0x409A2Cu;
    SET_GPR_U32(ctx, 31, 0x409A34u);
    ctx->pc = 0x409A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409A2Cu;
    // 0x409a30: 0xc52821  addu        $a1, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409860u, 0x409A2Cu, 0x409A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409A34u;
label_409a34:
    // 0x409a34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x409a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409a38: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x409a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x409a3c: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x409a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x409a40: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x409a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x409a44: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x409a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x409a48: 0x62bc3  sra         $a1, $a2, 15
    ctx->pc = 0x409a48u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 15));
    // 0x409a4c: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x409a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x409a50: 0x26690001  addiu       $t1, $s3, 0x1
    ctx->pc = 0x409a50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x409a54: 0x26480008  addiu       $t0, $s2, 0x8
    ctx->pc = 0x409a54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x409a58: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x409a58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x409a5c: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x409A5Cu;
    {
        const bool branch_taken_0x409a5c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x409A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409A5Cu;
        // 0x409a60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409a5c) {
            ctx->pc = 0x409AA4u;
            goto label_409aa4;
        }
    }
    ctx->pc = 0x409A64u;
    // 0x409a64: 0x61402  srl         $v0, $a2, 16
    ctx->pc = 0x409a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x409a68: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x409a68u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x409a6c: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x409a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x409a70: 0x27a60104  addiu       $a2, $sp, 0x104
    ctx->pc = 0x409a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x409a74: 0x0  nop
    ctx->pc = 0x409a74u;
    // NOP
label_409a78:
    // 0x409a78: 0x8cc2fffc  lw          $v0, -0x4($a2)
    ctx->pc = 0x409a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967292)));
    // 0x409a7c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x409a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x409a80: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x409a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x409a84: 0xf6202b  sltu        $a0, $a3, $s6
    ctx->pc = 0x409a84u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x409a88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x409a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x409a8c: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x409a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x409a90: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x409a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x409a94: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x409a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x409a98: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x409a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x409a9c: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x409A9Cu;
    {
        const bool branch_taken_0x409a9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x409AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409A9Cu;
        // 0x409aa0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409a9c) {
            ctx->pc = 0x409A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_409a78;
        }
    }
    ctx->pc = 0x409AA4u;
label_409aa4:
    // 0x409aa4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x409aa4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_409aa8:
    // 0x409aa8: 0x8fa30204  lw          $v1, 0x204($sp)
    ctx->pc = 0x409aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x409aac: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x409aacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409ab0: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x409ab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x409ab4: 0x1440ff9a  bnez        $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x409AB4u;
    {
        const bool branch_taken_0x409ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x409AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409AB4u;
        // 0x409ab8: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409ab4) {
            ctx->pc = 0x409920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_409920;
        }
    }
    ctx->pc = 0x409ABCu;
label_409abc:
    // 0x409abc: 0x7bb002a0  lq          $s0, 0x2A0($sp)
    ctx->pc = 0x409abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x409ac0: 0x7bb10290  lq          $s1, 0x290($sp)
    ctx->pc = 0x409ac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x409ac4: 0x7bb20280  lq          $s2, 0x280($sp)
    ctx->pc = 0x409ac4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x409ac8: 0x7bb30270  lq          $s3, 0x270($sp)
    ctx->pc = 0x409ac8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x409acc: 0x7bb40260  lq          $s4, 0x260($sp)
    ctx->pc = 0x409accu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x409ad0: 0x7bb50250  lq          $s5, 0x250($sp)
    ctx->pc = 0x409ad0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x409ad4: 0x7bb60240  lq          $s6, 0x240($sp)
    ctx->pc = 0x409ad4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x409ad8: 0x7bb70230  lq          $s7, 0x230($sp)
    ctx->pc = 0x409ad8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x409adc: 0x7bbe0220  lq          $fp, 0x220($sp)
    ctx->pc = 0x409adcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x409ae0: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x409ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x409ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x409AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409AE4u;
        // 0x409ae8: 0x27bd02b0  addiu       $sp, $sp, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409AECu;
    // 0x409aec: 0x0  nop
    ctx->pc = 0x409aecu;
    // NOP
}
