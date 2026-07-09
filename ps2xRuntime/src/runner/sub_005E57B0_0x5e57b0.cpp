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

// Function: sub_005E57B0
// Address: 0x5e57b0 - 0x5e5c98
void sub_005E57B0_0x5e57b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E57B0_0x5e57b0");
#endif

    switch (ctx->pc) {
        case 0x5e57f4u: goto label_5e57f4;
        case 0x5e5808u: goto label_5e5808;
        case 0x5e5810u: goto label_5e5810;
        case 0x5e5818u: goto label_5e5818;
        case 0x5e5828u: goto label_5e5828;
        case 0x5e5830u: goto label_5e5830;
        case 0x5e5874u: goto label_5e5874;
        case 0x5e592cu: goto label_5e592c;
        case 0x5e5938u: goto label_5e5938;
        case 0x5e594cu: goto label_5e594c;
        case 0x5e5958u: goto label_5e5958;
        case 0x5e5970u: goto label_5e5970;
        case 0x5e5984u: goto label_5e5984;
        case 0x5e599cu: goto label_5e599c;
        case 0x5e59b8u: goto label_5e59b8;
        case 0x5e59d4u: goto label_5e59d4;
        case 0x5e59ecu: goto label_5e59ec;
        case 0x5e59f8u: goto label_5e59f8;
        case 0x5e5a10u: goto label_5e5a10;
        case 0x5e5a28u: goto label_5e5a28;
        case 0x5e5a34u: goto label_5e5a34;
        case 0x5e5a50u: goto label_5e5a50;
        case 0x5e5a5cu: goto label_5e5a5c;
        case 0x5e5a74u: goto label_5e5a74;
        case 0x5e5a94u: goto label_5e5a94;
        case 0x5e5afcu: goto label_5e5afc;
        case 0x5e5b08u: goto label_5e5b08;
        case 0x5e5b20u: goto label_5e5b20;
        case 0x5e5b34u: goto label_5e5b34;
        case 0x5e5b4cu: goto label_5e5b4c;
        case 0x5e5b68u: goto label_5e5b68;
        case 0x5e5b94u: goto label_5e5b94;
        case 0x5e5ba0u: goto label_5e5ba0;
        case 0x5e5bb8u: goto label_5e5bb8;
        case 0x5e5bccu: goto label_5e5bcc;
        case 0x5e5be4u: goto label_5e5be4;
        case 0x5e5c00u: goto label_5e5c00;
        case 0x5e5c1cu: goto label_5e5c1c;
        case 0x5e5c34u: goto label_5e5c34;
        case 0x5e5c50u: goto label_5e5c50;
        case 0x5e5c60u: goto label_5e5c60;
        default: break;
    }

    ctx->pc = 0x5e57b0u;

    // 0x5e57b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5e57b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5e57b4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5e57b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5e57b8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5e57b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5e57bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5e57bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e57c0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5e57c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5e57c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5e57c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e57c8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5e57c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5e57cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5e57ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e57d0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5e57d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5e57d4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5e57d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5e57d8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5e57d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e57dc: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5e57dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5e57e0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x5e57e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x5e57e4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5e57e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5e57e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e57e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e57ec: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x5E57ECu;
    SET_GPR_U32(ctx, 31, 0x5E57F4u);
    ctx->pc = 0x5E57F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E57ECu;
    // 0x5e57f0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x5E57ECu, 0x5E57F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E57F4u;
label_5e57f4:
    // 0x5e57f4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5e57f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e57f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e57f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e57fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5e57fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5800: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5E5800u;
    SET_GPR_U32(ctx, 31, 0x5E5808u);
    ctx->pc = 0x5E5804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5800u;
    // 0x5e5804: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5E5800u, 0x5E5808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5808u;
label_5e5808:
    // 0x5e5808: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5E5808u;
    SET_GPR_U32(ctx, 31, 0x5E5810u);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5E5808u, 0x5E5810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5810u;
label_5e5810:
    // 0x5e5810: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x5E5810u;
    SET_GPR_U32(ctx, 31, 0x5E5818u);
    ctx->pc = 0x5E5814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5810u;
    // 0x5e5814: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x5E5810u, 0x5E5818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5818u;
label_5e5818:
    // 0x5e5818: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5e5818u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e581c: 0x128000a2  beqz        $s4, . + 4 + (0xA2 << 2)
    ctx->pc = 0x5E581Cu;
    {
        const bool branch_taken_0x5e581c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E581Cu;
        // 0x5e5820: 0x3c027966  lui         $v0, 0x7966 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31078 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e581c) {
            ctx->pc = 0x5E5AA8u;
            goto label_5e5aa8;
        }
    }
    ctx->pc = 0x5E5824u;
    // 0x5e5824: 0x0  nop
    ctx->pc = 0x5e5824u;
    // NOP
label_5e5828:
    // 0x5e5828: 0xc123d00  jal         func_48F400
    ctx->pc = 0x5E5828u;
    SET_GPR_U32(ctx, 31, 0x5E5830u);
    ctx->pc = 0x5E582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5828u;
    // 0x5e582c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x5E5828u, 0x5E5830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5830u;
label_5e5830:
    // 0x5e5830: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e5830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5834: 0x94a2001c  lhu         $v0, 0x1C($a1)
    ctx->pc = 0x5e5834u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x5e5838: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x5e5838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x5e583c: 0x2c83003a  sltiu       $v1, $a0, 0x3A
    ctx->pc = 0x5e583cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x5e5840: 0x10600094  beqz        $v1, . + 4 + (0x94 << 2)
    ctx->pc = 0x5E5840u;
    {
        const bool branch_taken_0x5e5840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5840u;
        // 0x5e5844: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5840) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E5848u;
    // 0x5e5848: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5e5848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5e584c: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x5e584cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x5e5850: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5e5850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5e5854: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5e5854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5e5858: 0x800008  jr          $a0
    ctx->pc = 0x5E5858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5E5860u: goto label_5e5860;
            case 0x5E587Cu: goto label_5e587c;
            case 0x5E5884u: goto label_5e5884;
            case 0x5E58A0u: goto label_5e58a0;
            case 0x5E58A8u: goto label_5e58a8;
            case 0x5E58B8u: goto label_5e58b8;
            case 0x5E58C0u: goto label_5e58c0;
            case 0x5E58D4u: goto label_5e58d4;
            case 0x5E58E8u: goto label_5e58e8;
            case 0x5E58F0u: goto label_5e58f0;
            case 0x5E5904u: goto label_5e5904;
            case 0x5E5918u: goto label_5e5918;
            case 0x5E5940u: goto label_5e5940;
            case 0x5E59C0u: goto label_5e59c0;
            case 0x5E59DCu: goto label_5e59dc;
            case 0x5E5A7Cu: goto label_5e5a7c;
            case 0x5E5A94u: goto label_5e5a94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E5858u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5E5860u;
label_5e5860:
    // 0x5e5860: 0xc4b40014  lwc1        $f20, 0x14($a1)
    ctx->pc = 0x5e5860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e5864: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5e5864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5868: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e5868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e586c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5E586Cu;
    SET_GPR_U32(ctx, 31, 0x5E5874u);
    ctx->pc = 0x5E5870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E586Cu;
    // 0x5e5870: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5E586Cu, 0x5E5874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5874u;
label_5e5874:
    // 0x5e5874: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x5E5874u;
    {
        const bool branch_taken_0x5e5874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5874u;
        // 0x5e5878: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5874) {
            ctx->pc = 0x5E5A98u;
            goto label_5e5a98;
        }
    }
    ctx->pc = 0x5E587Cu;
label_5e587c:
    // 0x5e587c: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x5E587Cu;
    {
        const bool branch_taken_0x5e587c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E587Cu;
        // 0x5e5880: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e587c) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E5884u;
label_5e5884:
    // 0x5e5884: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5e5884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5e5888: 0x3c116179  lui         $s1, 0x6179
    ctx->pc = 0x5e5888u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24953 << 16));
    // 0x5e588c: 0x36316167  ori         $s1, $s1, 0x6167
    ctx->pc = 0x5e588cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)24935);
    // 0x5e5890: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5e5890u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e5894: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5e5894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5e5898: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x5E5898u;
    {
        const bool branch_taken_0x5e5898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5898u;
        // 0x5e589c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5898) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E58A0u;
label_5e58a0:
    // 0x5e58a0: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x5E58A0u;
    {
        const bool branch_taken_0x5e58a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E58A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E58A0u;
        // 0x5e58a4: 0xc4b40014  lwc1        $f20, 0x14($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e58a0) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E58A8u;
label_5e58a8:
    // 0x5e58a8: 0x93829a29  lbu         $v0, -0x65D7($gp)
    ctx->pc = 0x5e58a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941225)));
    // 0x5e58ac: 0xc4b40014  lwc1        $f20, 0x14($a1)
    ctx->pc = 0x5e58acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e58b0: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x5E58B0u;
    {
        const bool branch_taken_0x5e58b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E58B0u;
        // 0x5e58b4: 0x282980b  movn        $s3, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e58b0) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E58B8u;
label_5e58b8:
    // 0x5e58b8: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x5E58B8u;
    {
        const bool branch_taken_0x5e58b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E58BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E58B8u;
        // 0x5e58bc: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e58b8) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E58C0u;
label_5e58c0:
    // 0x5e58c0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5e58c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5e58c4: 0x3c116179  lui         $s1, 0x6179
    ctx->pc = 0x5e58c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24953 << 16));
    // 0x5e58c8: 0x36316367  ori         $s1, $s1, 0x6367
    ctx->pc = 0x5e58c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)25447);
    // 0x5e58cc: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x5E58CCu;
    {
        const bool branch_taken_0x5e58cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E58D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E58CCu;
        // 0x5e58d0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e58cc) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E58D4u;
label_5e58d4:
    // 0x5e58d4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5e58d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5e58d8: 0x3c117969  lui         $s1, 0x7969
    ctx->pc = 0x5e58d8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)31081 << 16));
    // 0x5e58dc: 0x36317367  ori         $s1, $s1, 0x7367
    ctx->pc = 0x5e58dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)29543);
    // 0x5e58e0: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x5E58E0u;
    {
        const bool branch_taken_0x5e58e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E58E0u;
        // 0x5e58e4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e58e0) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E58E8u;
label_5e58e8:
    // 0x5e58e8: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x5E58E8u;
    {
        const bool branch_taken_0x5e58e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E58ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E58E8u;
        // 0x5e58ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e58e8) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E58F0u;
label_5e58f0:
    // 0x5e58f0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5e58f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5e58f4: 0x3c117966  lui         $s1, 0x7966
    ctx->pc = 0x5e58f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)31078 << 16));
    // 0x5e58f8: 0x36316c67  ori         $s1, $s1, 0x6C67
    ctx->pc = 0x5e58f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)27751);
    // 0x5e58fc: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x5E58FCu;
    {
        const bool branch_taken_0x5e58fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E58FCu;
        // 0x5e5900: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e58fc) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E5904u;
label_5e5904:
    // 0x5e5904: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5e5904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5e5908: 0x3c116179  lui         $s1, 0x6179
    ctx->pc = 0x5e5908u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24953 << 16));
    // 0x5e590c: 0x36317567  ori         $s1, $s1, 0x7567
    ctx->pc = 0x5e590cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)30055);
    // 0x5e5910: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x5E5910u;
    {
        const bool branch_taken_0x5e5910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5910u;
        // 0x5e5914: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5910) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E5918u;
label_5e5918:
    // 0x5e5918: 0x8cb20000  lw          $s2, 0x0($a1)
    ctx->pc = 0x5e5918u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5e591c: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x5e591cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e5920: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5e5920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5924: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E5924u;
    SET_GPR_U32(ctx, 31, 0x5E592Cu);
    ctx->pc = 0x5E5928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5924u;
    // 0x5e5928: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E5924u, 0x5E592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E592Cu;
label_5e592c:
    // 0x5e592c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e592cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5930: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E5930u;
    SET_GPR_U32(ctx, 31, 0x5E5938u);
    ctx->pc = 0x5E5934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5930u;
    // 0x5e5934: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E5930u, 0x5E5938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5938u;
label_5e5938:
    // 0x5e5938: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x5E5938u;
    {
        const bool branch_taken_0x5e5938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5938u;
        // 0x5e593c: 0x3c066165  lui         $a2, 0x6165 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24933 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5938) {
            ctx->pc = 0x5E5A60u;
            goto label_5e5a60;
        }
    }
    ctx->pc = 0x5E5940u;
label_5e5940:
    // 0x5e5940: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e5940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5944: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E5944u;
    SET_GPR_U32(ctx, 31, 0x5E594Cu);
    ctx->pc = 0x5E5948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5944u;
    // 0x5e5948: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E5944u, 0x5E594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E594Cu;
label_5e594c:
    // 0x5e594c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e594cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5950: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E5950u;
    SET_GPR_U32(ctx, 31, 0x5E5958u);
    ctx->pc = 0x5E5954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5950u;
    // 0x5e5954: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E5950u, 0x5E5958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5958u;
label_5e5958:
    // 0x5e5958: 0x3c066d65  lui         $a2, 0x6D65
    ctx->pc = 0x5e5958u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28005 << 16));
    // 0x5e595c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e595cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5964: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e5964u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
    // 0x5e5968: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E5968u;
    SET_GPR_U32(ctx, 31, 0x5E5970u);
    ctx->pc = 0x5E596Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5968u;
    // 0x5e596c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E5968u, 0x5E5970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5970u;
label_5e5970:
    // 0x5e5970: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5e5970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5e5974: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e5974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e5978: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5e5978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e597c: 0xc177e26  jal         func_5DF898
    ctx->pc = 0x5E597Cu;
    SET_GPR_U32(ctx, 31, 0x5E5984u);
    ctx->pc = 0x5E5980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E597Cu;
    // 0x5e5980: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF898u, 0x5E597Cu, 0x5E5984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5984u;
label_5e5984:
    // 0x5e5984: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e5984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e5988: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e5988u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e598c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E598Cu;
    {
        const bool branch_taken_0x5e598c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E598Cu;
        // 0x5e5990: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e598c) {
            ctx->pc = 0x5E59A4u;
            goto label_5e59a4;
        }
    }
    ctx->pc = 0x5E5994u;
    // 0x5e5994: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E5994u;
    SET_GPR_U32(ctx, 31, 0x5E599Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E5994u, 0x5E599Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E599Cu;
label_5e599c:
    // 0x5e599c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E599Cu;
    {
        const bool branch_taken_0x5e599c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E59A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E599Cu;
        // 0x5e59a0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e599c) {
            ctx->pc = 0x5E59A8u;
            goto label_5e59a8;
        }
    }
    ctx->pc = 0x5E59A4u;
label_5e59a4:
    // 0x5e59a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e59a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e59a8:
    // 0x5e59a8: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5E59A8u;
    {
        const bool branch_taken_0x5e59a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E59ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E59A8u;
        // 0x5e59ac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e59a8) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E59B0u;
    // 0x5e59b0: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E59B0u;
    SET_GPR_U32(ctx, 31, 0x5E59B8u);
    ctx->pc = 0x5E59B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E59B0u;
    // 0x5e59b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E59B0u, 0x5E59B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E59B8u;
label_5e59b8:
    // 0x5e59b8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5E59B8u;
    {
        const bool branch_taken_0x5e59b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E59BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E59B8u;
        // 0x5e59bc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e59b8) {
            ctx->pc = 0x5E5A98u;
            goto label_5e5a98;
        }
    }
    ctx->pc = 0x5E59C0u;
label_5e59c0:
    // 0x5e59c0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5e59c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5e59c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e59c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e59c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5e59c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e59cc: 0xc177e26  jal         func_5DF898
    ctx->pc = 0x5E59CCu;
    SET_GPR_U32(ctx, 31, 0x5E59D4u);
    ctx->pc = 0x5E59D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E59CCu;
    // 0x5e59d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF898u, 0x5E59CCu, 0x5E59D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E59D4u;
label_5e59d4:
    // 0x5e59d4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x5E59D4u;
    {
        const bool branch_taken_0x5e59d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E59D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E59D4u;
        // 0x5e59d8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e59d4) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E59DCu;
label_5e59dc:
    // 0x5e59dc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5e59dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5e59e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5e59e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5e59e4: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E59E4u;
    SET_GPR_U32(ctx, 31, 0x5E59ECu);
    ctx->pc = 0x5E59E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E59E4u;
    // 0x5e59e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E59E4u, 0x5E59ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E59ECu;
label_5e59ec:
    // 0x5e59ec: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e59ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e59f0: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E59F0u;
    SET_GPR_U32(ctx, 31, 0x5E59F8u);
    ctx->pc = 0x5E59F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E59F0u;
    // 0x5e59f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E59F0u, 0x5E59F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E59F8u;
label_5e59f8:
    // 0x5e59f8: 0x3c066c62  lui         $a2, 0x6C62
    ctx->pc = 0x5e59f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27746 << 16));
    // 0x5e59fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e59fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5a00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5a04: 0x34c66c67  ori         $a2, $a2, 0x6C67
    ctx->pc = 0x5e5a04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    // 0x5e5a08: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E5A08u;
    SET_GPR_U32(ctx, 31, 0x5E5A10u);
    ctx->pc = 0x5E5A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5A08u;
    // 0x5e5a0c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E5A08u, 0x5E5A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5A10u;
label_5e5a10:
    // 0x5e5a10: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x5e5a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
    // 0x5e5a14: 0x34427067  ori         $v0, $v0, 0x7067
    ctx->pc = 0x5e5a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28775);
    // 0x5e5a18: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E5A18u;
    {
        const bool branch_taken_0x5e5a18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e5a18) {
            ctx->pc = 0x5E5A48u;
            goto label_5e5a48;
        }
    }
    ctx->pc = 0x5E5A20u;
    // 0x5e5a20: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E5A20u;
    SET_GPR_U32(ctx, 31, 0x5E5A28u);
    ctx->pc = 0x5E5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5A20u;
    // 0x5e5a24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E5A20u, 0x5E5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5A28u;
label_5e5a28:
    // 0x5e5a28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e5a28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5a2c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E5A2Cu;
    SET_GPR_U32(ctx, 31, 0x5E5A34u);
    ctx->pc = 0x5E5A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5A2Cu;
    // 0x5e5a30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E5A2Cu, 0x5E5A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5A34u;
label_5e5a34:
    // 0x5e5a34: 0x3c066c62  lui         $a2, 0x6C62
    ctx->pc = 0x5e5a34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27746 << 16));
    // 0x5e5a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5a3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e5a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5a40: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5E5A40u;
    {
        const bool branch_taken_0x5e5a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5A40u;
        // 0x5e5a44: 0x34c67067  ori         $a2, $a2, 0x7067 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28775);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5a40) {
            ctx->pc = 0x5E5A6Cu;
            goto label_5e5a6c;
        }
    }
    ctx->pc = 0x5E5A48u;
label_5e5a48:
    // 0x5e5a48: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E5A48u;
    SET_GPR_U32(ctx, 31, 0x5E5A50u);
    ctx->pc = 0x5E5A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5A48u;
    // 0x5e5a4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E5A48u, 0x5E5A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5A50u;
label_5e5a50:
    // 0x5e5a50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e5a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5a54: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E5A54u;
    SET_GPR_U32(ctx, 31, 0x5E5A5Cu);
    ctx->pc = 0x5E5A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5A54u;
    // 0x5e5a58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E5A54u, 0x5E5A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5A5Cu;
label_5e5a5c:
    // 0x5e5a5c: 0x3c066265  lui         $a2, 0x6265
    ctx->pc = 0x5e5a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25189 << 16));
label_5e5a60:
    // 0x5e5a60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5a64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e5a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5a68: 0x34c66b67  ori         $a2, $a2, 0x6B67
    ctx->pc = 0x5e5a68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27495);
label_5e5a6c:
    // 0x5e5a6c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E5A6Cu;
    SET_GPR_U32(ctx, 31, 0x5E5A74u);
    ctx->pc = 0x5E5A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5A6Cu;
    // 0x5e5a70: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E5A6Cu, 0x5E5A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5A74u;
label_5e5a74:
    // 0x5e5a74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5E5A74u;
    {
        const bool branch_taken_0x5e5a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5A74u;
        // 0x5e5a78: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5a74) {
            ctx->pc = 0x5E5A98u;
            goto label_5e5a98;
        }
    }
    ctx->pc = 0x5E5A7Cu;
label_5e5a7c:
    // 0x5e5a7c: 0x32e20008  andi        $v0, $s7, 0x8
    ctx->pc = 0x5e5a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)8);
    // 0x5e5a80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E5A80u;
    {
        const bool branch_taken_0x5e5a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5A80u;
        // 0x5e5a84: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5a80) {
            ctx->pc = 0x5E5A94u;
            goto label_5e5a94;
        }
    }
    ctx->pc = 0x5E5A88u;
    // 0x5e5a88: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x5e5a88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5a8c: 0xc176d40  jal         func_5DB500
    ctx->pc = 0x5E5A8Cu;
    SET_GPR_U32(ctx, 31, 0x5E5A94u);
    ctx->pc = 0x5E5A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5A8Cu;
    // 0x5e5a90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB500u, 0x5E5A8Cu, 0x5E5A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5A94u;
label_5e5a94:
    // 0x5e5a94: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5e5a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5e5a98:
    // 0x5e5a98: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x5e5a98u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5e5a9c: 0x274182b  sltu        $v1, $s3, $s4
    ctx->pc = 0x5e5a9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5e5aa0: 0x1460ff61  bnez        $v1, . + 4 + (-0x9F << 2)
    ctx->pc = 0x5E5AA0u;
    {
        const bool branch_taken_0x5e5aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5AA0u;
        // 0x5e5aa4: 0x3c027966  lui         $v0, 0x7966 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31078 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5aa0) {
            ctx->pc = 0x5E5828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e5828;
        }
    }
    ctx->pc = 0x5E5AA8u;
label_5e5aa8:
    // 0x5e5aa8: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x5e5aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x5e5aac: 0x12220054  beq         $s1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x5E5AACu;
    {
        const bool branch_taken_0x5e5aac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5AACu;
        // 0x5e5ab0: 0x51102a  slt         $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5aac) {
            ctx->pc = 0x5E5C00u;
            goto label_5e5c00;
        }
    }
    ctx->pc = 0x5E5AB4u;
    // 0x5e5ab4: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x5E5AB4u;
    {
        const bool branch_taken_0x5e5ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5AB4u;
        // 0x5e5ab8: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5ab4) {
            ctx->pc = 0x5E5C00u;
            goto label_5e5c00;
        }
    }
    ctx->pc = 0x5E5ABCu;
    // 0x5e5abc: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x5e5abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x5e5ac0: 0x1222002b  beq         $s1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5E5AC0u;
    {
        const bool branch_taken_0x5e5ac0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E5AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5AC0u;
        // 0x5e5ac4: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5ac0) {
            ctx->pc = 0x5E5B70u;
            goto label_5e5b70;
        }
    }
    ctx->pc = 0x5E5AC8u;
    // 0x5e5ac8: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x5e5ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x5e5acc: 0x1622004c  bne         $s1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x5E5ACCu;
    {
        const bool branch_taken_0x5e5acc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e5acc) {
            ctx->pc = 0x5E5C00u;
            goto label_5e5c00;
        }
    }
    ctx->pc = 0x5E5AD4u;
    // 0x5e5ad4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e5ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e5ad8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e5ad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e5adc: 0x0  nop
    ctx->pc = 0x5e5adcu;
    // NOP
    // 0x5e5ae0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5e5ae0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e5ae4: 0x0  nop
    ctx->pc = 0x5e5ae4u;
    // NOP
    // 0x5e5ae8: 0x45000045  bc1f        . + 4 + (0x45 << 2)
    ctx->pc = 0x5E5AE8u;
    {
        const bool branch_taken_0x5e5ae8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E5AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5AE8u;
        // 0x5e5aec: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5ae8) {
            ctx->pc = 0x5E5C00u;
            goto label_5e5c00;
        }
    }
    ctx->pc = 0x5E5AF0u;
    // 0x5e5af0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e5af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e5af4: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E5AF4u;
    SET_GPR_U32(ctx, 31, 0x5E5AFCu);
    ctx->pc = 0x5E5AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5AF4u;
    // 0x5e5af8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E5AF4u, 0x5E5AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5AFCu;
label_5e5afc:
    // 0x5e5afc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e5afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e5b00: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E5B00u;
    SET_GPR_U32(ctx, 31, 0x5E5B08u);
    ctx->pc = 0x5E5B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5B00u;
    // 0x5e5b04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E5B00u, 0x5E5B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5B08u;
label_5e5b08:
    // 0x5e5b08: 0x3c067032  lui         $a2, 0x7032
    ctx->pc = 0x5e5b08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28722 << 16));
    // 0x5e5b0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e5b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5b10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5b14: 0x34c67567  ori         $a2, $a2, 0x7567
    ctx->pc = 0x5e5b14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30055);
    // 0x5e5b18: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E5B18u;
    SET_GPR_U32(ctx, 31, 0x5E5B20u);
    ctx->pc = 0x5E5B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5B18u;
    // 0x5e5b1c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E5B18u, 0x5E5B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5B20u;
label_5e5b20:
    // 0x5e5b20: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x5e5b20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e5b24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e5b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e5b28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e5b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5b2c: 0xc177e26  jal         func_5DF898
    ctx->pc = 0x5E5B2Cu;
    SET_GPR_U32(ctx, 31, 0x5E5B34u);
    ctx->pc = 0x5E5B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5B2Cu;
    // 0x5e5b30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF898u, 0x5E5B2Cu, 0x5E5B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5B34u;
label_5e5b34:
    // 0x5e5b34: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e5b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e5b38: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e5b38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e5b3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E5B3Cu;
    {
        const bool branch_taken_0x5e5b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5B3Cu;
        // 0x5e5b40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5b3c) {
            ctx->pc = 0x5E5B54u;
            goto label_5e5b54;
        }
    }
    ctx->pc = 0x5E5B44u;
    // 0x5e5b44: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E5B44u;
    SET_GPR_U32(ctx, 31, 0x5E5B4Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E5B44u, 0x5E5B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5B4Cu;
label_5e5b4c:
    // 0x5e5b4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E5B4Cu;
    {
        const bool branch_taken_0x5e5b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5B4Cu;
        // 0x5e5b50: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5b4c) {
            ctx->pc = 0x5E5B58u;
            goto label_5e5b58;
        }
    }
    ctx->pc = 0x5E5B54u;
label_5e5b54:
    // 0x5e5b54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e5b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e5b58:
    // 0x5e5b58: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5E5B58u;
    {
        const bool branch_taken_0x5e5b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5B58u;
        // 0x5e5b5c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5b58) {
            ctx->pc = 0x5E5C00u;
            goto label_5e5c00;
        }
    }
    ctx->pc = 0x5E5B60u;
    // 0x5e5b60: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E5B60u;
    SET_GPR_U32(ctx, 31, 0x5E5B68u);
    ctx->pc = 0x5E5B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5B60u;
    // 0x5e5b64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E5B60u, 0x5E5B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5B68u;
label_5e5b68:
    // 0x5e5b68: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5E5B68u;
    {
        const bool branch_taken_0x5e5b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e5b68) {
            ctx->pc = 0x5E5C00u;
            goto label_5e5c00;
        }
    }
    ctx->pc = 0x5E5B70u;
label_5e5b70:
    // 0x5e5b70: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e5b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e5b74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e5b74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e5b78: 0x0  nop
    ctx->pc = 0x5e5b78u;
    // NOP
    // 0x5e5b7c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5e5b7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e5b80: 0x0  nop
    ctx->pc = 0x5e5b80u;
    // NOP
    // 0x5e5b84: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x5E5B84u;
    {
        const bool branch_taken_0x5e5b84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5B84u;
        // 0x5e5b88: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5b84) {
            ctx->pc = 0x5E5C00u;
            goto label_5e5c00;
        }
    }
    ctx->pc = 0x5E5B8Cu;
    // 0x5e5b8c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E5B8Cu;
    SET_GPR_U32(ctx, 31, 0x5E5B94u);
    ctx->pc = 0x5E5B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5B8Cu;
    // 0x5e5b90: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E5B8Cu, 0x5E5B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5B94u;
label_5e5b94:
    // 0x5e5b94: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e5b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e5b98: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E5B98u;
    SET_GPR_U32(ctx, 31, 0x5E5BA0u);
    ctx->pc = 0x5E5B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5B98u;
    // 0x5e5b9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E5B98u, 0x5E5BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5BA0u;
label_5e5ba0:
    // 0x5e5ba0: 0x3c067032  lui         $a2, 0x7032
    ctx->pc = 0x5e5ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28722 << 16));
    // 0x5e5ba4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e5ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5ba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5bac: 0x34c66367  ori         $a2, $a2, 0x6367
    ctx->pc = 0x5e5bacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25447);
    // 0x5e5bb0: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E5BB0u;
    SET_GPR_U32(ctx, 31, 0x5E5BB8u);
    ctx->pc = 0x5E5BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5BB0u;
    // 0x5e5bb4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E5BB0u, 0x5E5BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5BB8u;
label_5e5bb8:
    // 0x5e5bb8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x5e5bb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e5bbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e5bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5bc0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5e5bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e5bc4: 0xc177e26  jal         func_5DF898
    ctx->pc = 0x5E5BC4u;
    SET_GPR_U32(ctx, 31, 0x5E5BCCu);
    ctx->pc = 0x5E5BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5BC4u;
    // 0x5e5bc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF898u, 0x5E5BC4u, 0x5E5BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5BCCu;
label_5e5bcc:
    // 0x5e5bcc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e5bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e5bd0: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e5bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e5bd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E5BD4u;
    {
        const bool branch_taken_0x5e5bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5BD4u;
        // 0x5e5bd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5bd4) {
            ctx->pc = 0x5E5BECu;
            goto label_5e5bec;
        }
    }
    ctx->pc = 0x5E5BDCu;
    // 0x5e5bdc: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E5BDCu;
    SET_GPR_U32(ctx, 31, 0x5E5BE4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E5BDCu, 0x5E5BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5BE4u;
label_5e5be4:
    // 0x5e5be4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E5BE4u;
    {
        const bool branch_taken_0x5e5be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5BE4u;
        // 0x5e5be8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5be4) {
            ctx->pc = 0x5E5BF0u;
            goto label_5e5bf0;
        }
    }
    ctx->pc = 0x5E5BECu;
label_5e5bec:
    // 0x5e5bec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e5becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e5bf0:
    // 0x5e5bf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E5BF0u;
    {
        const bool branch_taken_0x5e5bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5BF0u;
        // 0x5e5bf4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5bf0) {
            ctx->pc = 0x5E5C00u;
            goto label_5e5c00;
        }
    }
    ctx->pc = 0x5E5BF8u;
    // 0x5e5bf8: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E5BF8u;
    SET_GPR_U32(ctx, 31, 0x5E5C00u);
    ctx->pc = 0x5E5BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5BF8u;
    // 0x5e5bfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E5BF8u, 0x5E5C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5C00u;
label_5e5c00:
    // 0x5e5c00: 0x16c00008  bnez        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E5C00u;
    {
        const bool branch_taken_0x5e5c00 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5C00u;
        // 0x5e5c04: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5c00) {
            ctx->pc = 0x5E5C24u;
            goto label_5e5c24;
        }
    }
    ctx->pc = 0x5E5C08u;
    // 0x5e5c08: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x5e5c08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e5c0c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5e5c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5e5c10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e5c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5c14: 0xc177e26  jal         func_5DF898
    ctx->pc = 0x5E5C14u;
    SET_GPR_U32(ctx, 31, 0x5E5C1Cu);
    ctx->pc = 0x5E5C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5C14u;
    // 0x5e5c18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF898u, 0x5E5C14u, 0x5E5C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5C1Cu;
label_5e5c1c:
    // 0x5e5c1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e5c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e5c20: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e5c20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_5e5c24:
    // 0x5e5c24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E5C24u;
    {
        const bool branch_taken_0x5e5c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5C24u;
        // 0x5e5c28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5c24) {
            ctx->pc = 0x5E5C3Cu;
            goto label_5e5c3c;
        }
    }
    ctx->pc = 0x5E5C2Cu;
    // 0x5e5c2c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E5C2Cu;
    SET_GPR_U32(ctx, 31, 0x5E5C34u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E5C2Cu, 0x5E5C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5C34u;
label_5e5c34:
    // 0x5e5c34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E5C34u;
    {
        const bool branch_taken_0x5e5c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5C34u;
        // 0x5e5c38: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5c34) {
            ctx->pc = 0x5E5C40u;
            goto label_5e5c40;
        }
    }
    ctx->pc = 0x5E5C3Cu;
label_5e5c3c:
    // 0x5e5c3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e5c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e5c40:
    // 0x5e5c40: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E5C40u;
    {
        const bool branch_taken_0x5e5c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5C40u;
        // 0x5e5c44: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5c40) {
            ctx->pc = 0x5E5C64u;
            goto label_5e5c64;
        }
    }
    ctx->pc = 0x5E5C48u;
    // 0x5e5c48: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5E5C48u;
    SET_GPR_U32(ctx, 31, 0x5E5C50u);
    ctx->pc = 0x5E5C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5C48u;
    // 0x5e5c4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5E5C48u, 0x5E5C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5C50u;
label_5e5c50:
    // 0x5e5c50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E5C50u;
    {
        const bool branch_taken_0x5e5c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5C50u;
        // 0x5e5c54: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5c50) {
            ctx->pc = 0x5E5C64u;
            goto label_5e5c64;
        }
    }
    ctx->pc = 0x5E5C58u;
    // 0x5e5c58: 0xc1040be  jal         func_4102F8
    ctx->pc = 0x5E5C58u;
    SET_GPR_U32(ctx, 31, 0x5E5C60u);
    ctx->pc = 0x4102F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102F8u, 0x5E5C58u, 0x5E5C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5C60u;
label_5e5c60:
    // 0x5e5c60: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5e5c60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5e5c64:
    // 0x5e5c64: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5e5c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5e5c68: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5e5c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e5c6c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5e5c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e5c70: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5e5c70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e5c74: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5e5c74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e5c78: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5e5c78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e5c7c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5e5c7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e5c80: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5e5c80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e5c84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e5c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e5c88: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x5e5c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e5c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E5C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E5C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5C8Cu;
        // 0x5e5c90: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E5C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E5C94u;
    // 0x5e5c94: 0x0  nop
    ctx->pc = 0x5e5c94u;
    // NOP
}
