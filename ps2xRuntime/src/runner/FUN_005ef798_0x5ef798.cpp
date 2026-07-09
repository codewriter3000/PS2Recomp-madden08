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

// Function: FUN_005ef798
// Address: 0x5ef798 - 0x5ef98c
void FUN_005ef798_0x5ef798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ef798_0x5ef798");
#endif

    switch (ctx->pc) {
        case 0x5ef7b4u: goto label_5ef7b4;
        case 0x5ef7c4u: goto label_5ef7c4;
        case 0x5ef7e0u: goto label_5ef7e0;
        case 0x5ef7e8u: goto label_5ef7e8;
        case 0x5ef824u: goto label_5ef824;
        case 0x5ef834u: goto label_5ef834;
        case 0x5ef854u: goto label_5ef854;
        case 0x5ef864u: goto label_5ef864;
        case 0x5ef86cu: goto label_5ef86c;
        case 0x5ef8c0u: goto label_5ef8c0;
        case 0x5ef8fcu: goto label_5ef8fc;
        case 0x5ef934u: goto label_5ef934;
        case 0x5ef958u: goto label_5ef958;
        case 0x5ef978u: goto label_5ef978;
        default: break;
    }

    ctx->pc = 0x5ef798u;

    // 0x5ef798: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5ef798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5ef79c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ef79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ef7a0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5ef7a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5ef7a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5ef7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef7a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ef7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ef7ac: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x5EF7ACu;
    SET_GPR_U32(ctx, 31, 0x5EF7B4u);
    ctx->pc = 0x5EF7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF7ACu;
    // 0x5ef7b0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x5EF7ACu, 0x5EF7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF7B4u;
label_5ef7b4:
    // 0x5ef7b4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EF7B4u;
    {
        const bool branch_taken_0x5ef7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef7b4) {
            ctx->pc = 0x5EF7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF7B4u;
            // 0x5ef7b8: 0x92020020  lbu         $v0, 0x20($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF7D0u;
            goto label_5ef7d0;
        }
    }
    ctx->pc = 0x5EF7BCu;
    // 0x5ef7bc: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF7BCu;
    SET_GPR_U32(ctx, 31, 0x5EF7C4u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF7BCu, 0x5EF7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF7C4u;
label_5ef7c4:
    // 0x5ef7c4: 0x50400044  beql        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x5EF7C4u;
    {
        const bool branch_taken_0x5ef7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef7c4) {
            ctx->pc = 0x5EF7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF7C4u;
            // 0x5ef7c8: 0xc601001c  lwc1        $f1, 0x1C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF8D8u;
            goto label_5ef8d8;
        }
    }
    ctx->pc = 0x5EF7CCu;
    // 0x5ef7cc: 0x92020020  lbu         $v0, 0x20($s0)
    ctx->pc = 0x5ef7ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
label_5ef7d0:
    // 0x5ef7d0: 0x5040003e  beql        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x5EF7D0u;
    {
        const bool branch_taken_0x5ef7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef7d0) {
            ctx->pc = 0x5EF7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF7D0u;
            // 0x5ef7d4: 0xc600001c  lwc1        $f0, 0x1C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF8CCu;
            goto label_5ef8cc;
        }
    }
    ctx->pc = 0x5EF7D8u;
    // 0x5ef7d8: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF7D8u;
    SET_GPR_U32(ctx, 31, 0x5EF7E0u);
    ctx->pc = 0x5EF7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF7D8u;
    // 0x5ef7dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF7D8u, 0x5EF7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF7E0u;
label_5ef7e0:
    // 0x5ef7e0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF7E0u;
    SET_GPR_U32(ctx, 31, 0x5EF7E8u);
    ctx->pc = 0x5EF7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF7E0u;
    // 0x5ef7e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF7E0u, 0x5EF7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF7E8u;
label_5ef7e8:
    // 0x5ef7e8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5ef7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ef7ec: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x5ef7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5ef7f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ef7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ef7f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5ef7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5ef7f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5ef7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ef7fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ef7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef800: 0x2c630258  sltiu       $v1, $v1, 0x258
    ctx->pc = 0x5ef800u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)600) ? 1 : 0);
    // 0x5ef804: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5EF804u;
    {
        const bool branch_taken_0x5ef804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF804u;
        // 0x5ef808: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef804) {
            ctx->pc = 0x5EF84Cu;
            goto label_5ef84c;
        }
    }
    ctx->pc = 0x5EF80Cu;
    // 0x5ef80c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ef80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ef810: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ef810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef814: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5EF814u;
    {
        const bool branch_taken_0x5ef814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5ef814) {
            ctx->pc = 0x5EF83Cu;
            goto label_5ef83c;
        }
    }
    ctx->pc = 0x5EF81Cu;
    // 0x5ef81c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF81Cu;
    SET_GPR_U32(ctx, 31, 0x5EF824u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF81Cu, 0x5EF824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF824u;
label_5ef824:
    // 0x5ef824: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EF824u;
    {
        const bool branch_taken_0x5ef824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef824) {
            ctx->pc = 0x5EF83Cu;
            goto label_5ef83c;
        }
    }
    ctx->pc = 0x5EF82Cu;
    // 0x5ef82c: 0xc17bc80  jal         func_5EF200
    ctx->pc = 0x5EF82Cu;
    SET_GPR_U32(ctx, 31, 0x5EF834u);
    ctx->pc = 0x5EF830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF82Cu;
    // 0x5ef830: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF200u, 0x5EF82Cu, 0x5EF834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF834u;
label_5ef834:
    // 0x5ef834: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5EF834u;
    {
        const bool branch_taken_0x5ef834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef834) {
            ctx->pc = 0x5EF864u;
            goto label_5ef864;
        }
    }
    ctx->pc = 0x5EF83Cu;
label_5ef83c:
    // 0x5ef83c: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5ef83cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5ef840: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ef840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ef844: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5EF844u;
    {
        const bool branch_taken_0x5ef844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF844u;
        // 0x5ef848: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef844) {
            ctx->pc = 0x5EF864u;
            goto label_5ef864;
        }
    }
    ctx->pc = 0x5EF84Cu;
label_5ef84c:
    // 0x5ef84c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF84Cu;
    SET_GPR_U32(ctx, 31, 0x5EF854u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF84Cu, 0x5EF854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF854u;
label_5ef854:
    // 0x5ef854: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EF854u;
    {
        const bool branch_taken_0x5ef854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef854) {
            ctx->pc = 0x5EF864u;
            goto label_5ef864;
        }
    }
    ctx->pc = 0x5EF85Cu;
    // 0x5ef85c: 0xc17bd22  jal         func_5EF488
    ctx->pc = 0x5EF85Cu;
    SET_GPR_U32(ctx, 31, 0x5EF864u);
    ctx->pc = 0x5EF860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF85Cu;
    // 0x5ef860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF488u, 0x5EF85Cu, 0x5EF864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF864u;
label_5ef864:
    // 0x5ef864: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF864u;
    SET_GPR_U32(ctx, 31, 0x5EF86Cu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF864u, 0x5EF86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF86Cu;
label_5ef86c:
    // 0x5ef86c: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x5EF86Cu;
    {
        const bool branch_taken_0x5ef86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef86c) {
            ctx->pc = 0x5EF870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF86Cu;
            // 0x5ef870: 0xa2000020  sb          $zero, 0x20($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF8C8u;
            goto label_5ef8c8;
        }
    }
    ctx->pc = 0x5EF874u;
    // 0x5ef874: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5ef874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ef878: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5ef878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ef87c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ef87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ef880: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5ef880u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x5ef884: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5ef884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ef888: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ef888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ef88c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5ef88cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ef890: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EF890u;
    {
        const bool branch_taken_0x5ef890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef890) {
            ctx->pc = 0x5EF894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF890u;
            // 0x5ef894: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF8B0u;
            goto label_5ef8b0;
        }
    }
    ctx->pc = 0x5EF898u;
    // 0x5ef898: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5ef898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ef89c: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5ef89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5ef8a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ef8a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ef8a4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5ef8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5ef8a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EF8A8u;
    {
        const bool branch_taken_0x5ef8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF8A8u;
        // 0x5ef8ac: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef8a8) {
            ctx->pc = 0x5EF8C4u;
            goto label_5ef8c4;
        }
    }
    ctx->pc = 0x5EF8B0u;
label_5ef8b0:
    // 0x5ef8b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5ef8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ef8b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ef8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef8b8: 0xc17bccc  jal         func_5EF330
    ctx->pc = 0x5EF8B8u;
    SET_GPR_U32(ctx, 31, 0x5EF8C0u);
    ctx->pc = 0x5EF8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF8B8u;
    // 0x5ef8bc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EF330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EF330u, 0x5EF8B8u, 0x5EF8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF8C0u;
label_5ef8c0:
    // 0x5ef8c0: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x5ef8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_5ef8c4:
    // 0x5ef8c4: 0xa2000020  sb          $zero, 0x20($s0)
    ctx->pc = 0x5ef8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
label_5ef8c8:
    // 0x5ef8c8: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x5ef8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5ef8cc:
    // 0x5ef8cc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5ef8ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5ef8d0: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x5ef8d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x5ef8d4: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x5ef8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5ef8d8:
    // 0x5ef8d8: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5ef8d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5ef8dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ef8dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ef8e0: 0x0  nop
    ctx->pc = 0x5ef8e0u;
    // NOP
    // 0x5ef8e4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5ef8e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ef8e8: 0x0  nop
    ctx->pc = 0x5ef8e8u;
    // NOP
    // 0x5ef8ec: 0x45020023  bc1fl       . + 4 + (0x23 << 2)
    ctx->pc = 0x5EF8ECu;
    {
        const bool branch_taken_0x5ef8ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ef8ec) {
            ctx->pc = 0x5EF8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF8ECu;
            // 0x5ef8f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF97Cu;
            goto label_5ef97c;
        }
    }
    ctx->pc = 0x5EF8F4u;
    // 0x5ef8f4: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EF8F4u;
    SET_GPR_U32(ctx, 31, 0x5EF8FCu);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EF8F4u, 0x5EF8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF8FCu;
label_5ef8fc:
    // 0x5ef8fc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ef8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ef900: 0x5043000f  beql        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5EF900u;
    {
        const bool branch_taken_0x5ef900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5ef900) {
            ctx->pc = 0x5EF904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF900u;
            // 0x5ef904: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF940u;
            goto label_5ef940;
        }
    }
    ctx->pc = 0x5EF908u;
    // 0x5ef908: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5ef908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ef90c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x5ef90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5ef910: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ef910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ef914: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5ef914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5ef918: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5ef918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ef91c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ef91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef920: 0x2c630258  sltiu       $v1, $v1, 0x258
    ctx->pc = 0x5ef920u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)600) ? 1 : 0);
    // 0x5ef924: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5EF924u;
    {
        const bool branch_taken_0x5ef924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef924) {
            ctx->pc = 0x5EF928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF924u;
            // 0x5ef928: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF964u;
            goto label_5ef964;
        }
    }
    ctx->pc = 0x5EF92Cu;
    // 0x5ef92c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF92Cu;
    SET_GPR_U32(ctx, 31, 0x5EF934u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF92Cu, 0x5EF934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF934u;
label_5ef934:
    // 0x5ef934: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5EF934u;
    {
        const bool branch_taken_0x5ef934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef934) {
            ctx->pc = 0x5EF938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF934u;
            // 0x5ef938: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF960u;
            goto label_5ef960;
        }
    }
    ctx->pc = 0x5EF93Cu;
    // 0x5ef93c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x5ef93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_5ef940:
    // 0x5ef940: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EF940u;
    {
        const bool branch_taken_0x5ef940 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF940u;
        // 0x5ef944: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef940) {
            ctx->pc = 0x5EF94Cu;
            goto label_5ef94c;
        }
    }
    ctx->pc = 0x5EF948u;
    // 0x5ef948: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x5ef948u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_5ef94c:
    // 0x5ef94c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5ef94cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ef950: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5EF950u;
    SET_GPR_U32(ctx, 31, 0x5EF958u);
    ctx->pc = 0x5EF954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF950u;
    // 0x5ef954: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5EF950u, 0x5EF958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF958u;
label_5ef958:
    // 0x5ef958: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5EF958u;
    {
        const bool branch_taken_0x5ef958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF958u;
        // 0x5ef95c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef958) {
            ctx->pc = 0x5EF97Cu;
            goto label_5ef97c;
        }
    }
    ctx->pc = 0x5EF960u;
label_5ef960:
    // 0x5ef960: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x5ef960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5ef964:
    // 0x5ef964: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ef964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef968: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ef968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ef96c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5ef96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ef970: 0xc1062ce  jal         func_418B38
    ctx->pc = 0x5EF970u;
    SET_GPR_U32(ctx, 31, 0x5EF978u);
    ctx->pc = 0x5EF974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF970u;
    // 0x5ef974: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418B38u, 0x5EF970u, 0x5EF978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF978u;
label_5ef978:
    // 0x5ef978: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ef978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ef97c:
    // 0x5ef97c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ef97cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ef980: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5ef980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ef984: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF984u;
        // 0x5ef988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF98Cu;
}
