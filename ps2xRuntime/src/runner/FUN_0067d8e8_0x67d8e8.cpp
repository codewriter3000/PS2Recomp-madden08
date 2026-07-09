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

// Function: FUN_0067d8e8
// Address: 0x67d8e8 - 0x67db10
void FUN_0067d8e8_0x67d8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067d8e8_0x67d8e8");
#endif

    switch (ctx->pc) {
        case 0x67d91cu: goto label_67d91c;
        case 0x67d92cu: goto label_67d92c;
        case 0x67d934u: goto label_67d934;
        case 0x67d94cu: goto label_67d94c;
        case 0x67d95cu: goto label_67d95c;
        case 0x67d970u: goto label_67d970;
        case 0x67da18u: goto label_67da18;
        case 0x67da3cu: goto label_67da3c;
        case 0x67da54u: goto label_67da54;
        case 0x67da5cu: goto label_67da5c;
        case 0x67da6cu: goto label_67da6c;
        case 0x67da8cu: goto label_67da8c;
        case 0x67daa8u: goto label_67daa8;
        case 0x67daccu: goto label_67dacc;
        case 0x67daf4u: goto label_67daf4;
        default: break;
    }

    ctx->pc = 0x67d8e8u;

    // 0x67d8e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x67d8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x67d8ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x67d8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x67d8f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x67d8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x67d8f4: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x67d8f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x67d8f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x67d8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x67d8fc: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x67d8fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x67d900: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x67d900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x67d904: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x67d904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67d908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67d90c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x67d90cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d910: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x67d910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x67d914: 0xc11b7bc  jal         func_46DEF0
    ctx->pc = 0x67D914u;
    SET_GPR_U32(ctx, 31, 0x67D91Cu);
    ctx->pc = 0x67D918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D914u;
    // 0x67d918: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEF0u, 0x67D914u, 0x67D91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D91Cu;
label_67d91c:
    // 0x67d91c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x67d91cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x67d920: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67d920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d924: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x67D924u;
    SET_GPR_U32(ctx, 31, 0x67D92Cu);
    ctx->pc = 0x67D928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D924u;
    // 0x67d928: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x67D924u, 0x67D92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D92Cu;
label_67d92c:
    // 0x67d92c: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x67D92Cu;
    SET_GPR_U32(ctx, 31, 0x67D934u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x67D92Cu, 0x67D934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D934u;
label_67d934:
    // 0x67d934: 0x54400070  bnel        $v0, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x67D934u;
    {
        const bool branch_taken_0x67d934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67d934) {
            ctx->pc = 0x67D938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67D934u;
            // 0x67d938: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DAF8u;
            goto label_67daf8;
        }
    }
    ctx->pc = 0x67D93Cu;
    // 0x67d93c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x67d93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d940: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x67d940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d944: 0xc19f502  jal         func_67D408
    ctx->pc = 0x67D944u;
    SET_GPR_U32(ctx, 31, 0x67D94Cu);
    ctx->pc = 0x67D948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D944u;
    // 0x67d948: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D408u, 0x67D944u, 0x67D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D94Cu;
label_67d94c:
    // 0x67d94c: 0x5040006a  beql        $v0, $zero, . + 4 + (0x6A << 2)
    ctx->pc = 0x67D94Cu;
    {
        const bool branch_taken_0x67d94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67d94c) {
            ctx->pc = 0x67D950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67D94Cu;
            // 0x67d950: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DAF8u;
            goto label_67daf8;
        }
    }
    ctx->pc = 0x67D954u;
    // 0x67d954: 0xc19f4b4  jal         func_67D2D0
    ctx->pc = 0x67D954u;
    SET_GPR_U32(ctx, 31, 0x67D95Cu);
    ctx->pc = 0x67D2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D2D0u, 0x67D954u, 0x67D95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D95Cu;
label_67d95c:
    // 0x67d95c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x67d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x67d960: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67D960u;
    {
        const bool branch_taken_0x67d960 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D960u;
        // 0x67d964: 0x8f85a5f0  lw          $a1, -0x5A10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d960) {
            ctx->pc = 0x67D974u;
            goto label_67d974;
        }
    }
    ctx->pc = 0x67D968u;
    // 0x67d968: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x67D968u;
    SET_GPR_U32(ctx, 31, 0x67D970u);
    ctx->pc = 0x67D96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D968u;
    // 0x67d96c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x67D968u, 0x67D970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D970u;
label_67d970:
    // 0x67d970: 0x8f85a5f0  lw          $a1, -0x5A10($gp)
    ctx->pc = 0x67d970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944240)));
label_67d974:
    // 0x67d974: 0x24030094  addiu       $v1, $zero, 0x94
    ctx->pc = 0x67d974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67d978: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x67d978u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x67d97c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67d97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67d980: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67d980u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67d984: 0x205001b  divu        $zero, $s0, $a1
    ctx->pc = 0x67d984u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x67d988: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x67d988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x67d98c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x67d98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x67d990: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x67d990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x67d994: 0xa4520002  sh          $s2, 0x2($v0)
    ctx->pc = 0x67d994u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 18));
    // 0x67d998: 0xa4530000  sh          $s3, 0x0($v0)
    ctx->pc = 0x67d998u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x67d99c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x67D99Cu;
    {
        const bool branch_taken_0x67d99c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x67d99c) {
            ctx->pc = 0x67D9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67D99Cu;
            // 0x67d9a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x67D9A4u;
            goto label_67d9a4;
        }
    }
    ctx->pc = 0x67D9A4u;
label_67d9a4:
    // 0x67d9a4: 0x3012  mflo        $a2
    ctx->pc = 0x67d9a4u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x67d9a8: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x67D9A8u;
    {
        const bool branch_taken_0x67d9a8 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x67D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D9A8u;
        // 0x67d9ac: 0x24030094  addiu       $v1, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d9a8) {
            ctx->pc = 0x67D9C4u;
            goto label_67d9c4;
        }
    }
    ctx->pc = 0x67D9B0u;
    // 0x67d9b0: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x67d9b0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67d9b4: 0x0  nop
    ctx->pc = 0x67d9b4u;
    // NOP
    // 0x67d9b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x67d9b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x67d9bc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x67D9BCu;
    {
        const bool branch_taken_0x67d9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D9BCu;
        // 0x67d9c0: 0x8f825170  lw          $v0, 0x5170($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d9bc) {
            ctx->pc = 0x67D9ECu;
            goto label_67d9ec;
        }
    }
    ctx->pc = 0x67D9C4u;
label_67d9c4:
    // 0x67d9c4: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x67d9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x67d9c8: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x67d9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x67d9cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x67d9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x67d9d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x67d9d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67d9d4: 0x0  nop
    ctx->pc = 0x67d9d4u;
    // NOP
    // 0x67d9d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x67d9d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x67d9dc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x67d9dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x67d9e0: 0x24030094  addiu       $v1, $zero, 0x94
    ctx->pc = 0x67d9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67d9e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67d9e8: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67d9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
label_67d9ec:
    // 0x67d9ec: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x67d9ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x67d9f0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x67d9f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x67d9f4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x67d9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x67d9f8: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x67d9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x67d9fc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x67d9fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67da00: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x67da00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x67da04: 0x1224003b  beq         $s1, $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x67DA04u;
    {
        const bool branch_taken_0x67da04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x67DA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DA04u;
        // 0x67da08: 0xa0400004  sb          $zero, 0x4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67da04) {
            ctx->pc = 0x67DAF4u;
            goto label_67daf4;
        }
    }
    ctx->pc = 0x67DA0Cu;
    // 0x67da0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x67da0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67da10: 0xc1ba530  jal         func_6E94C0
    ctx->pc = 0x67DA10u;
    SET_GPR_U32(ctx, 31, 0x67DA18u);
    ctx->pc = 0x67DA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DA10u;
    // 0x67da14: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x67DA10u, 0x67DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DA18u;
label_67da18:
    // 0x67da18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67DA18u;
    {
        const bool branch_taken_0x67da18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DA18u;
        // 0x67da1c: 0x8f825170  lw          $v0, 0x5170($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67da18) {
            ctx->pc = 0x67DA2Cu;
            goto label_67da2c;
        }
    }
    ctx->pc = 0x67DA20u;
    // 0x67da20: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x67da20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x67da24: 0x12620022  beq         $s3, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x67DA24u;
    {
        const bool branch_taken_0x67da24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x67DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DA24u;
        // 0x67da28: 0x8f825170  lw          $v0, 0x5170($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67da24) {
            ctx->pc = 0x67DAB0u;
            goto label_67dab0;
        }
    }
    ctx->pc = 0x67DA2Cu;
label_67da2c:
    // 0x67da2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67da2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67da30: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x67da30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x67da34: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x67DA34u;
    SET_GPR_U32(ctx, 31, 0x67DA3Cu);
    ctx->pc = 0x67DA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DA34u;
    // 0x67da38: 0xa0430004  sb          $v1, 0x4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x67DA34u, 0x67DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DA3Cu;
label_67da3c:
    // 0x67da3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67da3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67da40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x67da40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67da44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67da44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67da48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x67da48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67da4c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x67DA4Cu;
    SET_GPR_U32(ctx, 31, 0x67DA54u);
    ctx->pc = 0x67DA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DA4Cu;
    // 0x67da50: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x67DA4Cu, 0x67DA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DA54u;
label_67da54:
    // 0x67da54: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x67DA54u;
    SET_GPR_U32(ctx, 31, 0x67DA5Cu);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x67DA54u, 0x67DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DA5Cu;
label_67da5c:
    // 0x67da5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67da5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67da60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x67da60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67da64: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x67DA64u;
    SET_GPR_U32(ctx, 31, 0x67DA6Cu);
    ctx->pc = 0x67DA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DA64u;
    // 0x67da68: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x67DA64u, 0x67DA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DA6Cu;
label_67da6c:
    // 0x67da6c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x67da6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x67da70: 0x56620021  bnel        $s3, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x67DA70u;
    {
        const bool branch_taken_0x67da70 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x67da70) {
            ctx->pc = 0x67DA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67DA70u;
            // 0x67da74: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DAF8u;
            goto label_67daf8;
        }
    }
    ctx->pc = 0x67DA78u;
    // 0x67da78: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x67da78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x67da7c: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67DA7Cu;
    {
        const bool branch_taken_0x67da7c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x67da7c) {
            ctx->pc = 0x67DA98u;
            goto label_67da98;
        }
    }
    ctx->pc = 0x67DA84u;
    // 0x67da84: 0xc1bdb48  jal         func_6F6D20
    ctx->pc = 0x67DA84u;
    SET_GPR_U32(ctx, 31, 0x67DA8Cu);
    ctx->pc = 0x6F6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D20u, 0x67DA84u, 0x67DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DA8Cu;
label_67da8c:
    // 0x67da8c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x67da8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67da90: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x67DA90u;
    {
        const bool branch_taken_0x67da90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DA90u;
        // 0x67da94: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67da90) {
            ctx->pc = 0x67DAF8u;
            goto label_67daf8;
        }
    }
    ctx->pc = 0x67DA98u;
label_67da98:
    // 0x67da98: 0x12530017  beq         $s2, $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x67DA98u;
    {
        const bool branch_taken_0x67da98 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x67DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DA98u;
        // 0x67da9c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67da98) {
            ctx->pc = 0x67DAF8u;
            goto label_67daf8;
        }
    }
    ctx->pc = 0x67DAA0u;
    // 0x67daa0: 0xc1bd5b8  jal         func_6F56E0
    ctx->pc = 0x67DAA0u;
    SET_GPR_U32(ctx, 31, 0x67DAA8u);
    ctx->pc = 0x6F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F56E0u, 0x67DAA0u, 0x67DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DAA8u;
label_67daa8:
    // 0x67daa8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x67DAA8u;
    {
        const bool branch_taken_0x67daa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67DAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DAA8u;
        // 0x67daac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67daa8) {
            ctx->pc = 0x67DAF8u;
            goto label_67daf8;
        }
    }
    ctx->pc = 0x67DAB0u;
label_67dab0:
    // 0x67dab0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x67dab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x67dab4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67DAB4u;
    {
        const bool branch_taken_0x67dab4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x67DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DAB4u;
        // 0x67dab8: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dab4) {
            ctx->pc = 0x67DACCu;
            goto label_67dacc;
        }
    }
    ctx->pc = 0x67DABCu;
    // 0x67dabc: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67DABCu;
    {
        const bool branch_taken_0x67dabc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x67DAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DABCu;
        // 0x67dac0: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dabc) {
            ctx->pc = 0x67DAD0u;
            goto label_67dad0;
        }
    }
    ctx->pc = 0x67DAC4u;
    // 0x67dac4: 0xc1bdb48  jal         func_6F6D20
    ctx->pc = 0x67DAC4u;
    SET_GPR_U32(ctx, 31, 0x67DACCu);
    ctx->pc = 0x6F6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D20u, 0x67DAC4u, 0x67DACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DACCu;
label_67dacc:
    // 0x67dacc: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x67daccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
label_67dad0:
    // 0x67dad0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67dad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67dad4: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67dad4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dad8: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x67dad8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x67dadc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x67dadcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67dae0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x67dae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67dae4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x67dae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67dae8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67dae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67daec: 0xc1ba516  jal         func_6E9458
    ctx->pc = 0x67DAECu;
    SET_GPR_U32(ctx, 31, 0x67DAF4u);
    ctx->pc = 0x67DAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DAECu;
    // 0x67daf0: 0xa0660004  sb          $a2, 0x4($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9458u, 0x67DAECu, 0x67DAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DAF4u;
label_67daf4:
    // 0x67daf4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x67daf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_67daf8:
    // 0x67daf8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x67daf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67dafc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x67dafcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67db00: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x67db00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67db04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67db04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67db08: 0x3e00008  jr          $ra
    ctx->pc = 0x67DB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DB08u;
        // 0x67db0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67DB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67DB10u;
}
