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

// Function: sub_0082D388
// Address: 0x82d388 - 0x82d5f8
void sub_0082D388_0x82d388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082D388_0x82d388");
#endif

    switch (ctx->pc) {
        case 0x82d41cu: goto label_82d41c;
        case 0x82d458u: goto label_82d458;
        case 0x82d548u: goto label_82d548;
        default: break;
    }

    ctx->pc = 0x82d388u;

    // 0x82d388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82d388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82d38c: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x82d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82d390: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82d390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82d394: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x82d394u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82d398: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82d398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x82d39c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x82d39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82d3a0: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x82d3a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82d3a4: 0x8c820820  lw          $v0, 0x820($a0)
    ctx->pc = 0x82d3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2080)));
    // 0x82d3a8: 0x435018  mult        $t2, $v0, $v1
    ctx->pc = 0x82d3a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x82d3ac: 0x1441021  addu        $v0, $t2, $a0
    ctx->pc = 0x82d3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x82d3b0: 0xac4906dc  sw          $t1, 0x6DC($v0)
    ctx->pc = 0x82d3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1756), GPR_U32(ctx, 9));
    // 0x82d3b4: 0xac8901c0  sw          $t1, 0x1C0($a0)
    ctx->pc = 0x82d3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 448), GPR_U32(ctx, 9));
    // 0x82d3b8: 0x8c820160  lw          $v0, 0x160($a0)
    ctx->pc = 0x82d3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x82d3bc: 0x54480006  bnel        $v0, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82D3BCu;
    {
        const bool branch_taken_0x82d3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x82d3bc) {
            ctx->pc = 0x82D3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82D3BCu;
            // 0x82d3c0: 0x8c830184  lw          $v1, 0x184($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82D3D8u;
            goto label_82d3d8;
        }
    }
    ctx->pc = 0x82D3C4u;
    // 0x82d3c4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x82d3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x82d3c8: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x82d3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x82d3cc: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x82d3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x82d3d0: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x82d3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x82d3d4: 0x8c830184  lw          $v1, 0x184($a0)
    ctx->pc = 0x82d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
label_82d3d8:
    // 0x82d3d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82d3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82d3dc: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82D3DCu;
    {
        const bool branch_taken_0x82d3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x82d3dc) {
            ctx->pc = 0x82D3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82D3DCu;
            // 0x82d3e0: 0xacc90000  sw          $t1, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82D3ECu;
            goto label_82d3ec;
        }
    }
    ctx->pc = 0x82D3E4u;
    // 0x82d3e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82D3E4u;
    {
        const bool branch_taken_0x82d3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82D3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D3E4u;
        // 0x82d3e8: 0xacc80000  sw          $t0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d3e4) {
            ctx->pc = 0x82D400u;
            goto label_82d400;
        }
    }
    ctx->pc = 0x82D3ECu;
label_82d3ec:
    // 0x82d3ec: 0x8c820184  lw          $v0, 0x184($a0)
    ctx->pc = 0x82d3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
    // 0x82d3f0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x82d3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x82d3f4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x82d3f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x82d3f8: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x82d3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x82d3fc: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x82d3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_82d400:
    // 0x82d400: 0x8c830160  lw          $v1, 0x160($a0)
    ctx->pc = 0x82d400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x82d404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82d404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82d408: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82D408u;
    {
        const bool branch_taken_0x82d408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x82d408) {
            ctx->pc = 0x82D40Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82D408u;
            // 0x82d40c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82D424u;
            goto label_82d424;
        }
    }
    ctx->pc = 0x82D410u;
    // 0x82d410: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82d410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82d414: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82D414u;
    SET_GPR_U32(ctx, 31, 0x82D41Cu);
    ctx->pc = 0x82D418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82D414u;
    // 0x82d418: 0x24a52ea0  addiu       $a1, $a1, 0x2EA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82D414u, 0x82D41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82D41Cu;
label_82d41c:
    // 0x82d41c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x82d41cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82d420: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x82d420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_82d424:
    // 0x82d424: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x82d424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x82d428: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x82d428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82d42c: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x82d42cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82d430: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x82d430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x82d434: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x82d434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x82d438: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82d438u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82d43c: 0x3e00008  jr          $ra
    ctx->pc = 0x82D43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D43Cu;
        // 0x82d440: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82D43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82D444u;
    // 0x82d444: 0x0  nop
    ctx->pc = 0x82d444u;
    // NOP
    // 0x82d448: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x82d448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x82d44c: 0x3c0a0083  lui         $t2, 0x83
    ctx->pc = 0x82d44cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)131 << 16));
    // 0x82d450: 0x254ad5e0  addiu       $t2, $t2, -0x2A20
    ctx->pc = 0x82d450u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294956512));
    // 0x82d454: 0x79430000  lq          $v1, 0x0($t2)
    ctx->pc = 0x82d454u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x82D5E0u));
label_82d458:
    // 0x82d458: 0x78c80000  lq          $t0, 0x0($a2)
    ctx->pc = 0x82d458u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82d45c: 0x2042fffc  addi        $v0, $v0, -0x4
    ctx->pc = 0x82d45cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x82d460: 0x78c90010  lq          $t1, 0x10($a2)
    ctx->pc = 0x82d460u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x82d464: 0x78ca0020  lq          $t2, 0x20($a2)
    ctx->pc = 0x82d464u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x82d468: 0x78cb0030  lq          $t3, 0x30($a2)
    ctx->pc = 0x82d468u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x82d46c: 0x78cc0040  lq          $t4, 0x40($a2)
    ctx->pc = 0x82d46cu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x82d470: 0x78cd0050  lq          $t5, 0x50($a2)
    ctx->pc = 0x82d470u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x82d474: 0x78ce0060  lq          $t6, 0x60($a2)
    ctx->pc = 0x82d474u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x82d478: 0x78cf0070  lq          $t7, 0x70($a2)
    ctx->pc = 0x82d478u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 112)));
    // 0x82d47c: 0x78b90000  lq          $t9, 0x0($a1)
    ctx->pc = 0x82d47cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82d480: 0x71194108  paddh       $t0, $t0, $t9
    ctx->pc = 0x82d480u;
    SET_GPR_VEC(ctx, 8, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 25)));
    // 0x82d484: 0x78b90010  lq          $t9, 0x10($a1)
    ctx->pc = 0x82d484u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x82d488: 0x710341e8  pminh       $t0, $t0, $v1
    ctx->pc = 0x82d488u;
    SET_GPR_VEC(ctx, 8, PS2_PMINH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 3)));
    // 0x82d48c: 0x710041c8  pmaxh       $t0, $t0, $zero
    ctx->pc = 0x82d48cu;
    SET_GPR_VEC(ctx, 8, PS2_PMAXH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x82d490: 0x71394908  paddh       $t1, $t1, $t9
    ctx->pc = 0x82d490u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x82d494: 0x78b90020  lq          $t9, 0x20($a1)
    ctx->pc = 0x82d494u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x82d498: 0x712349e8  pminh       $t1, $t1, $v1
    ctx->pc = 0x82d498u;
    SET_GPR_VEC(ctx, 9, PS2_PMINH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 3)));
    // 0x82d49c: 0x712049c8  pmaxh       $t1, $t1, $zero
    ctx->pc = 0x82d49cu;
    SET_GPR_VEC(ctx, 9, PS2_PMAXH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x82d4a0: 0x71284ec8  ppacb       $t1, $t1, $t0
    ctx->pc = 0x82d4a0u;
    SET_GPR_VEC(ctx, 9, PS2_PPACB(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82d4a4: 0x71595108  paddh       $t2, $t2, $t9
    ctx->pc = 0x82d4a4u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x82d4a8: 0x714351e8  pminh       $t2, $t2, $v1
    ctx->pc = 0x82d4a8u;
    SET_GPR_VEC(ctx, 10, PS2_PMINH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 3)));
    // 0x82d4ac: 0x78b90030  lq          $t9, 0x30($a1)
    ctx->pc = 0x82d4acu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x82d4b0: 0x714051c8  pmaxh       $t2, $t2, $zero
    ctx->pc = 0x82d4b0u;
    SET_GPR_VEC(ctx, 10, PS2_PMAXH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82d4b4: 0x71795908  paddh       $t3, $t3, $t9
    ctx->pc = 0x82d4b4u;
    SET_GPR_VEC(ctx, 11, PS2_PADDH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 25)));
    // 0x82d4b8: 0x78b90040  lq          $t9, 0x40($a1)
    ctx->pc = 0x82d4b8u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x82d4bc: 0x716359e8  pminh       $t3, $t3, $v1
    ctx->pc = 0x82d4bcu;
    SET_GPR_VEC(ctx, 11, PS2_PMINH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 3)));
    // 0x82d4c0: 0x716059c8  pmaxh       $t3, $t3, $zero
    ctx->pc = 0x82d4c0u;
    SET_GPR_VEC(ctx, 11, PS2_PMAXH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x82d4c4: 0x716a5ec8  ppacb       $t3, $t3, $t2
    ctx->pc = 0x82d4c4u;
    SET_GPR_VEC(ctx, 11, PS2_PPACB(GPR_VEC(ctx, 11), GPR_VEC(ctx, 10)));
    // 0x82d4c8: 0x71996108  paddh       $t4, $t4, $t9
    ctx->pc = 0x82d4c8u;
    SET_GPR_VEC(ctx, 12, PS2_PADDH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 25)));
    // 0x82d4cc: 0x78b90050  lq          $t9, 0x50($a1)
    ctx->pc = 0x82d4ccu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x82d4d0: 0x718361e8  pminh       $t4, $t4, $v1
    ctx->pc = 0x82d4d0u;
    SET_GPR_VEC(ctx, 12, PS2_PMINH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 3)));
    // 0x82d4d4: 0x718061c8  pmaxh       $t4, $t4, $zero
    ctx->pc = 0x82d4d4u;
    SET_GPR_VEC(ctx, 12, PS2_PMAXH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
    // 0x82d4d8: 0x71b96908  paddh       $t5, $t5, $t9
    ctx->pc = 0x82d4d8u;
    SET_GPR_VEC(ctx, 13, PS2_PADDH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 25)));
    // 0x82d4dc: 0x78b90060  lq          $t9, 0x60($a1)
    ctx->pc = 0x82d4dcu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x82d4e0: 0x71a369e8  pminh       $t5, $t5, $v1
    ctx->pc = 0x82d4e0u;
    SET_GPR_VEC(ctx, 13, PS2_PMINH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 3)));
    // 0x82d4e4: 0x71a069c8  pmaxh       $t5, $t5, $zero
    ctx->pc = 0x82d4e4u;
    SET_GPR_VEC(ctx, 13, PS2_PMAXH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 0)));
    // 0x82d4e8: 0x71ac6ec8  ppacb       $t5, $t5, $t4
    ctx->pc = 0x82d4e8u;
    SET_GPR_VEC(ctx, 13, PS2_PPACB(GPR_VEC(ctx, 13), GPR_VEC(ctx, 12)));
    // 0x82d4ec: 0x71d97108  paddh       $t6, $t6, $t9
    ctx->pc = 0x82d4ecu;
    SET_GPR_VEC(ctx, 14, PS2_PADDH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 25)));
    // 0x82d4f0: 0x78b90070  lq          $t9, 0x70($a1)
    ctx->pc = 0x82d4f0u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 5), 112)));
    // 0x82d4f4: 0x71c371e8  pminh       $t6, $t6, $v1
    ctx->pc = 0x82d4f4u;
    SET_GPR_VEC(ctx, 14, PS2_PMINH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 3)));
    // 0x82d4f8: 0x71c071c8  pmaxh       $t6, $t6, $zero
    ctx->pc = 0x82d4f8u;
    SET_GPR_VEC(ctx, 14, PS2_PMAXH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 0)));
    // 0x82d4fc: 0x7c890000  sq          $t1, 0x0($a0)
    ctx->pc = 0x82d4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 9));
    // 0x82d500: 0x71f97908  paddh       $t7, $t7, $t9
    ctx->pc = 0x82d500u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 25)));
    // 0x82d504: 0x71e379e8  pminh       $t7, $t7, $v1
    ctx->pc = 0x82d504u;
    SET_GPR_VEC(ctx, 15, PS2_PMINH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x82d508: 0x71e079c8  pmaxh       $t7, $t7, $zero
    ctx->pc = 0x82d508u;
    SET_GPR_VEC(ctx, 15, PS2_PMAXH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x82d50c: 0x71ee7ec8  ppacb       $t7, $t7, $t6
    ctx->pc = 0x82d50cu;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x82d510: 0x7c8b0010  sq          $t3, 0x10($a0)
    ctx->pc = 0x82d510u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 11));
    // 0x82d514: 0x7c8d0020  sq          $t5, 0x20($a0)
    ctx->pc = 0x82d514u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 13));
    // 0x82d518: 0x7c8f0030  sq          $t7, 0x30($a0)
    ctx->pc = 0x82d518u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 15));
    // 0x82d51c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x82d51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x82d520: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x82d520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x82d524: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x82D524u;
    {
        const bool branch_taken_0x82d524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D524u;
        // 0x82d528: 0x24c60080  addiu       $a2, $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d524) {
            ctx->pc = 0x82D458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d458;
        }
    }
    ctx->pc = 0x82D52Cu;
    // 0x82d52c: 0x3e00008  jr          $ra
    ctx->pc = 0x82D52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82D52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82D534u;
    // 0x82d534: 0x0  nop
    ctx->pc = 0x82d534u;
    // NOP
    // 0x82d538: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x82d538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x82d53c: 0x3c0a0083  lui         $t2, 0x83
    ctx->pc = 0x82d53cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)131 << 16));
    // 0x82d540: 0x254ad5e0  addiu       $t2, $t2, -0x2A20
    ctx->pc = 0x82d540u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294956512));
    // 0x82d544: 0x79430000  lq          $v1, 0x0($t2)
    ctx->pc = 0x82d544u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x82D5E0u));
label_82d548:
    // 0x82d548: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x82d548u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82d54c: 0x2042fffc  addi        $v0, $v0, -0x4
    ctx->pc = 0x82d54cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967292, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 2, (int32_t)tmp); }
    // 0x82d550: 0xa0c82d  daddu       $t9, $a1, $zero
    ctx->pc = 0x82d550u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82d554: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x82d554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x82d558: 0x7b290010  lq          $t1, 0x10($t9)
    ctx->pc = 0x82d558u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 25), 16)));
    // 0x82d55c: 0x7b2a0020  lq          $t2, 0x20($t9)
    ctx->pc = 0x82d55cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 25), 32)));
    // 0x82d560: 0x7b2b0030  lq          $t3, 0x30($t9)
    ctx->pc = 0x82d560u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 25), 48)));
    // 0x82d564: 0x7b2c0040  lq          $t4, 0x40($t9)
    ctx->pc = 0x82d564u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 25), 64)));
    // 0x82d568: 0x7b2d0050  lq          $t5, 0x50($t9)
    ctx->pc = 0x82d568u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 25), 80)));
    // 0x82d56c: 0x7b2e0060  lq          $t6, 0x60($t9)
    ctx->pc = 0x82d56cu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 25), 96)));
    // 0x82d570: 0x7b2f0070  lq          $t7, 0x70($t9)
    ctx->pc = 0x82d570u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 25), 112)));
    // 0x82d574: 0x710341e8  pminh       $t0, $t0, $v1
    ctx->pc = 0x82d574u;
    SET_GPR_VEC(ctx, 8, PS2_PMINH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 3)));
    // 0x82d578: 0x710041c8  pmaxh       $t0, $t0, $zero
    ctx->pc = 0x82d578u;
    SET_GPR_VEC(ctx, 8, PS2_PMAXH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x82d57c: 0x712349e8  pminh       $t1, $t1, $v1
    ctx->pc = 0x82d57cu;
    SET_GPR_VEC(ctx, 9, PS2_PMINH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 3)));
    // 0x82d580: 0x712049c8  pmaxh       $t1, $t1, $zero
    ctx->pc = 0x82d580u;
    SET_GPR_VEC(ctx, 9, PS2_PMAXH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x82d584: 0x71284ec8  ppacb       $t1, $t1, $t0
    ctx->pc = 0x82d584u;
    SET_GPR_VEC(ctx, 9, PS2_PPACB(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x82d588: 0x714351e8  pminh       $t2, $t2, $v1
    ctx->pc = 0x82d588u;
    SET_GPR_VEC(ctx, 10, PS2_PMINH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 3)));
    // 0x82d58c: 0x714051c8  pmaxh       $t2, $t2, $zero
    ctx->pc = 0x82d58cu;
    SET_GPR_VEC(ctx, 10, PS2_PMAXH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x82d590: 0x716359e8  pminh       $t3, $t3, $v1
    ctx->pc = 0x82d590u;
    SET_GPR_VEC(ctx, 11, PS2_PMINH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 3)));
    // 0x82d594: 0x716059c8  pmaxh       $t3, $t3, $zero
    ctx->pc = 0x82d594u;
    SET_GPR_VEC(ctx, 11, PS2_PMAXH(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x82d598: 0x716a5ec8  ppacb       $t3, $t3, $t2
    ctx->pc = 0x82d598u;
    SET_GPR_VEC(ctx, 11, PS2_PPACB(GPR_VEC(ctx, 11), GPR_VEC(ctx, 10)));
    // 0x82d59c: 0x718361e8  pminh       $t4, $t4, $v1
    ctx->pc = 0x82d59cu;
    SET_GPR_VEC(ctx, 12, PS2_PMINH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 3)));
    // 0x82d5a0: 0x718061c8  pmaxh       $t4, $t4, $zero
    ctx->pc = 0x82d5a0u;
    SET_GPR_VEC(ctx, 12, PS2_PMAXH(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
    // 0x82d5a4: 0x71a369e8  pminh       $t5, $t5, $v1
    ctx->pc = 0x82d5a4u;
    SET_GPR_VEC(ctx, 13, PS2_PMINH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 3)));
    // 0x82d5a8: 0x71a069c8  pmaxh       $t5, $t5, $zero
    ctx->pc = 0x82d5a8u;
    SET_GPR_VEC(ctx, 13, PS2_PMAXH(GPR_VEC(ctx, 13), GPR_VEC(ctx, 0)));
    // 0x82d5ac: 0x71ac6ec8  ppacb       $t5, $t5, $t4
    ctx->pc = 0x82d5acu;
    SET_GPR_VEC(ctx, 13, PS2_PPACB(GPR_VEC(ctx, 13), GPR_VEC(ctx, 12)));
    // 0x82d5b0: 0x71c371e8  pminh       $t6, $t6, $v1
    ctx->pc = 0x82d5b0u;
    SET_GPR_VEC(ctx, 14, PS2_PMINH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 3)));
    // 0x82d5b4: 0x71c071c8  pmaxh       $t6, $t6, $zero
    ctx->pc = 0x82d5b4u;
    SET_GPR_VEC(ctx, 14, PS2_PMAXH(GPR_VEC(ctx, 14), GPR_VEC(ctx, 0)));
    // 0x82d5b8: 0x71e379e8  pminh       $t7, $t7, $v1
    ctx->pc = 0x82d5b8u;
    SET_GPR_VEC(ctx, 15, PS2_PMINH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x82d5bc: 0x71e079c8  pmaxh       $t7, $t7, $zero
    ctx->pc = 0x82d5bcu;
    SET_GPR_VEC(ctx, 15, PS2_PMAXH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x82d5c0: 0x71ee7ec8  ppacb       $t7, $t7, $t6
    ctx->pc = 0x82d5c0u;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x82d5c4: 0x7c890000  sq          $t1, 0x0($a0)
    ctx->pc = 0x82d5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 9));
    // 0x82d5c8: 0x7c8b0010  sq          $t3, 0x10($a0)
    ctx->pc = 0x82d5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 11));
    // 0x82d5cc: 0x7c8d0020  sq          $t5, 0x20($a0)
    ctx->pc = 0x82d5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 13));
    // 0x82d5d0: 0x7c8f0030  sq          $t7, 0x30($a0)
    ctx->pc = 0x82d5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 15));
    // 0x82d5d4: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x82D5D4u;
    {
        const bool branch_taken_0x82d5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D5D4u;
        // 0x82d5d8: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d5d4) {
            ctx->pc = 0x82D548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d548;
        }
    }
    ctx->pc = 0x82D5DCu;
    // 0x82d5dc: 0x0  nop
    ctx->pc = 0x82d5dcu;
    // NOP
    // 0x82d5e0: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x82d5e0u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x82d5e4: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x82d5e4u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x82d5e8: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x82d5e8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x82d5ec: 0xff00ff  .word       0x00FF00FF                   # dsra32      $zero, $ra, 3 # 00E00000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x82d5ecu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 31) >> (32 + 3));
    // 0x82d5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x82D5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82D5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82D5F8u;
}
