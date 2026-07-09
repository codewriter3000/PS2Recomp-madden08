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

// Function: sub_0075FC20
// Address: 0x75fc20 - 0x75fda0
void sub_0075FC20_0x75fc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075FC20_0x75fc20");
#endif

    switch (ctx->pc) {
        case 0x75fc68u: goto label_75fc68;
        case 0x75fc80u: goto label_75fc80;
        case 0x75fca0u: goto label_75fca0;
        case 0x75fcd0u: goto label_75fcd0;
        case 0x75fcf4u: goto label_75fcf4;
        case 0x75fd04u: goto label_75fd04;
        case 0x75fd1cu: goto label_75fd1c;
        case 0x75fd28u: goto label_75fd28;
        case 0x75fd38u: goto label_75fd38;
        case 0x75fd44u: goto label_75fd44;
        case 0x75fd50u: goto label_75fd50;
        case 0x75fd5cu: goto label_75fd5c;
        case 0x75fd6cu: goto label_75fd6c;
        case 0x75fd7cu: goto label_75fd7c;
        default: break;
    }

    ctx->pc = 0x75fc20u;

    // 0x75fc20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x75fc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x75fc24: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x75fc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x75fc28: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x75fc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x75fc2c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x75fc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x75fc30: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x75fc30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fc34: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x75fc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x75fc38: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x75fc38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fc3c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x75fc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x75fc40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x75fc40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fc44: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x75fc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x75fc48: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x75fc48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x75fc4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75fc4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75fc50: 0x24848770  addiu       $a0, $a0, -0x7890
    ctx->pc = 0x75fc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936432));
    // 0x75fc54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75fc54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fc58: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x75fc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x75fc5c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x75fc5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x75fc60: 0xc20472c  jal         func_811CB0
    ctx->pc = 0x75FC60u;
    SET_GPR_U32(ctx, 31, 0x75FC68u);
    ctx->pc = 0x75FC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FC60u;
    // 0x75fc64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811CB0u, 0x75FC60u, 0x75FC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FC68u;
label_75fc68:
    // 0x75fc68: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x75FC68u;
    {
        const bool branch_taken_0x75fc68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x75FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FC68u;
        // 0x75fc6c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75fc68) {
            ctx->pc = 0x75FCB0u;
            goto label_75fcb0;
        }
    }
    ctx->pc = 0x75FC70u;
    // 0x75fc70: 0x8e700020  lw          $s0, 0x20($s3)
    ctx->pc = 0x75fc70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x75fc74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75fc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fc78: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x75FC78u;
    SET_GPR_U32(ctx, 31, 0x75FC80u);
    ctx->pc = 0x75FC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FC78u;
    // 0x75fc7c: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x75FC78u, 0x75FC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FC80u;
label_75fc80:
    // 0x75fc80: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x75fc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x75fc84: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x75fc84u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x75fc88: 0x24428758  addiu       $v0, $v0, -0x78A8
    ctx->pc = 0x75fc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936408));
    // 0x75fc8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75fc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fc90: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x75fc90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x75fc94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75fc94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fc98: 0xc204e0c  jal         func_813830
    ctx->pc = 0x75FC98u;
    SET_GPR_U32(ctx, 31, 0x75FCA0u);
    ctx->pc = 0x75FC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FC98u;
    // 0x75fc9c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x75FC98u, 0x75FCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FCA0u;
label_75fca0:
    // 0x75fca0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x75fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x75fca4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x75fca4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fca8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x75FCA8u;
    {
        const bool branch_taken_0x75fca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75FCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FCA8u;
        // 0x75fcac: 0xae620090  sw          $v0, 0x90($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75fca8) {
            ctx->pc = 0x75FCBCu;
            goto label_75fcbc;
        }
    }
    ctx->pc = 0x75FCB0u;
label_75fcb0:
    // 0x75fcb0: 0x24427d58  addiu       $v0, $v0, 0x7D58
    ctx->pc = 0x75fcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32088));
    // 0x75fcb4: 0xae620090  sw          $v0, 0x90($s3)
    ctx->pc = 0x75fcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 144), GPR_U32(ctx, 2));
    // 0x75fcb8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x75fcb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_75fcbc:
    // 0x75fcbc: 0x267004b8  addiu       $s0, $s3, 0x4B8
    ctx->pc = 0x75fcbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1208));
    // 0x75fcc0: 0x8e450030  lw          $a1, 0x30($s2)
    ctx->pc = 0x75fcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x75fcc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75fcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fcc8: 0xc205048  jal         func_814120
    ctx->pc = 0x75FCC8u;
    SET_GPR_U32(ctx, 31, 0x75FCD0u);
    ctx->pc = 0x75FCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FCC8u;
    // 0x75fccc: 0x26710094  addiu       $s1, $s3, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x75FCC8u, 0x75FCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FCD0u;
label_75fcd0:
    // 0x75fcd0: 0x267203e4  addiu       $s2, $s3, 0x3E4
    ctx->pc = 0x75fcd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 996));
    // 0x75fcd4: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x75fcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x75fcd8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x75fcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x75fcdc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x75fcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x75fce0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75fce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fce4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x75fce4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x75fce8: 0x2484aa30  addiu       $a0, $a0, -0x55D0
    ctx->pc = 0x75fce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945328));
    // 0x75fcec: 0xc204876  jal         func_8121D8
    ctx->pc = 0x75FCECu;
    SET_GPR_U32(ctx, 31, 0x75FCF4u);
    ctx->pc = 0x75FCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FCECu;
    // 0x75fcf0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x75FCECu, 0x75FCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FCF4u;
label_75fcf4:
    // 0x75fcf4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x75fcf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fcf8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x75fcf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fcfc: 0xc204d0c  jal         func_813430
    ctx->pc = 0x75FCFCu;
    SET_GPR_U32(ctx, 31, 0x75FD04u);
    ctx->pc = 0x75FD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FCFCu;
    // 0x75fd00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x75FCFCu, 0x75FD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FD04u;
label_75fd04:
    // 0x75fd04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75fd04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fd08: 0x2408ffcb  addiu       $t0, $zero, -0x35
    ctx->pc = 0x75fd08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967243));
    // 0x75fd0c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x75fd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x75fd10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75fd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fd14: 0xc2050ba  jal         func_8142E8
    ctx->pc = 0x75FD14u;
    SET_GPR_U32(ctx, 31, 0x75FD1Cu);
    ctx->pc = 0x75FD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FD14u;
    // 0x75fd18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142E8u, 0x75FD14u, 0x75FD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FD1Cu;
label_75fd1c:
    // 0x75fd1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75fd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fd20: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x75FD20u;
    SET_GPR_U32(ctx, 31, 0x75FD28u);
    ctx->pc = 0x75FD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FD20u;
    // 0x75fd24: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x75FD20u, 0x75FD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FD28u;
label_75fd28:
    // 0x75fd28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x75fd28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fd2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75fd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fd30: 0xc20569a  jal         func_815A68
    ctx->pc = 0x75FD30u;
    SET_GPR_U32(ctx, 31, 0x75FD38u);
    ctx->pc = 0x75FD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FD30u;
    // 0x75fd34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x75FD30u, 0x75FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FD38u;
label_75fd38:
    // 0x75fd38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75fd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fd3c: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x75FD3Cu;
    SET_GPR_U32(ctx, 31, 0x75FD44u);
    ctx->pc = 0x75FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FD3Cu;
    // 0x75fd40: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x75FD3Cu, 0x75FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FD44u;
label_75fd44:
    // 0x75fd44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75fd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fd48: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x75FD48u;
    SET_GPR_U32(ctx, 31, 0x75FD50u);
    ctx->pc = 0x75FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FD48u;
    // 0x75fd4c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x75FD48u, 0x75FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FD50u;
label_75fd50:
    // 0x75fd50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75fd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fd54: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x75FD54u;
    SET_GPR_U32(ctx, 31, 0x75FD5Cu);
    ctx->pc = 0x75FD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FD54u;
    // 0x75fd58: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x75FD54u, 0x75FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FD5Cu;
label_75fd5c:
    // 0x75fd5c: 0x266400ac  addiu       $a0, $s3, 0xAC
    ctx->pc = 0x75fd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 172));
    // 0x75fd60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75fd60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75fd64: 0xc204702  jal         func_811C08
    ctx->pc = 0x75FD64u;
    SET_GPR_U32(ctx, 31, 0x75FD6Cu);
    ctx->pc = 0x75FD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FD64u;
    // 0x75fd68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75FD64u, 0x75FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FD6Cu;
label_75fd6c:
    // 0x75fd6c: 0x266403fc  addiu       $a0, $s3, 0x3FC
    ctx->pc = 0x75fd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1020));
    // 0x75fd70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75fd70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75fd74: 0xc204702  jal         func_811C08
    ctx->pc = 0x75FD74u;
    SET_GPR_U32(ctx, 31, 0x75FD7Cu);
    ctx->pc = 0x75FD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75FD74u;
    // 0x75fd78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75FD74u, 0x75FD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75FD7Cu;
label_75fd7c:
    // 0x75fd7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x75fd7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75fd80: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x75fd80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75fd84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x75fd84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75fd88: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x75fd88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75fd8c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x75fd8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75fd90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75fd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75fd94: 0x3e00008  jr          $ra
    ctx->pc = 0x75FD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75FD94u;
        // 0x75fd98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75FD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75FD9Cu;
    // 0x75fd9c: 0x0  nop
    ctx->pc = 0x75fd9cu;
    // NOP
}
