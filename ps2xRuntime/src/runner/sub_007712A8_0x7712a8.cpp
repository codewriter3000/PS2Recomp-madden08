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

// Function: sub_007712A8
// Address: 0x7712a8 - 0x7715f0
void sub_007712A8_0x7712a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007712A8_0x7712a8");
#endif

    switch (ctx->pc) {
        case 0x77133cu: goto label_77133c;
        case 0x771350u: goto label_771350;
        case 0x77136cu: goto label_77136c;
        case 0x77137cu: goto label_77137c;
        case 0x771390u: goto label_771390;
        case 0x7713a8u: goto label_7713a8;
        case 0x7713c4u: goto label_7713c4;
        case 0x7713d4u: goto label_7713d4;
        case 0x7713e8u: goto label_7713e8;
        case 0x77140cu: goto label_77140c;
        case 0x771424u: goto label_771424;
        case 0x77144cu: goto label_77144c;
        case 0x771460u: goto label_771460;
        case 0x771488u: goto label_771488;
        case 0x7714a0u: goto label_7714a0;
        case 0x7714c0u: goto label_7714c0;
        case 0x7714d0u: goto label_7714d0;
        case 0x7714e4u: goto label_7714e4;
        case 0x7714f8u: goto label_7714f8;
        case 0x771520u: goto label_771520;
        case 0x771534u: goto label_771534;
        case 0x771554u: goto label_771554;
        case 0x771564u: goto label_771564;
        case 0x771578u: goto label_771578;
        case 0x77158cu: goto label_77158c;
        case 0x7715a8u: goto label_7715a8;
        case 0x7715b8u: goto label_7715b8;
        default: break;
    }

    ctx->pc = 0x7712a8u;

    // 0x7712a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7712a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7712ac: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x7712acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7712b0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7712b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7712b4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7712b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7712b8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7712b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7712bc: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x7712bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7712c0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7712c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7712c4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7712c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7712c8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7712c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7712cc: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x7712ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7712d0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7712d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7712d4: 0x55a00a  movz        $s4, $v0, $s5
    ctx->pc = 0x7712d4u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
    // 0x7712d8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7712d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7712dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7712dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7712e0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7712e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7712e4: 0x75980a  movz        $s3, $v1, $s5
    ctx->pc = 0x7712e4u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x7712e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7712e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7712ec: 0x2cc2000a  sltiu       $v0, $a2, 0xA
    ctx->pc = 0x7712ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7712f0: 0x104000b1  beqz        $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x7712F0u;
    {
        const bool branch_taken_0x7712f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7712F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7712F0u;
        // 0x7712f4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7712f0) {
            ctx->pc = 0x7715B8u;
            goto label_7715b8;
        }
    }
    ctx->pc = 0x7712F8u;
    // 0x7712f8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7712f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7712fc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7712fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x771300: 0x2442e240  addiu       $v0, $v0, -0x1DC0
    ctx->pc = 0x771300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959680));
    // 0x771304: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x771304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x771308: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x771308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77130c: 0x800008  jr          $a0
    ctx->pc = 0x77130Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x771314u: goto label_771314;
            case 0x771330u: goto label_771330;
            case 0x771384u: goto label_771384;
            case 0x7713DCu: goto label_7713dc;
            case 0x771400u: goto label_771400;
            case 0x771440u: goto label_771440;
            case 0x77147Cu: goto label_77147c;
            case 0x7714D8u: goto label_7714d8;
            case 0x771514u: goto label_771514;
            case 0x77156Cu: goto label_77156c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77130Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x771314u;
label_771314:
    // 0x771314: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771318: 0x26440c10  addiu       $a0, $s2, 0xC10
    ctx->pc = 0x771318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x77131c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77131cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771320: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x771320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771324: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x771324u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771328: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x771328u;
    {
        const bool branch_taken_0x771328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771328u;
        // 0x77132c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771328) {
            ctx->pc = 0x77154Cu;
            goto label_77154c;
        }
    }
    ctx->pc = 0x771330u;
label_771330:
    // 0x771330: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771334: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771334u;
    SET_GPR_U32(ctx, 31, 0x77133Cu);
    ctx->pc = 0x771338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771334u;
    // 0x771338: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771334u, 0x77133Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77133Cu;
label_77133c:
    // 0x77133c: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x77133cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771340: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x771340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771344: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771348: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771348u;
    SET_GPR_U32(ctx, 31, 0x771350u);
    ctx->pc = 0x77134Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771348u;
    // 0x77134c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771348u, 0x771350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771350u;
label_771350:
    // 0x771350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x771350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771354: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771358: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77135c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x77135cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771360: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771360u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771364: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771364u;
    SET_GPR_U32(ctx, 31, 0x77136Cu);
    ctx->pc = 0x771368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771364u;
    // 0x771368: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771364u, 0x77136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77136Cu;
label_77136c:
    // 0x77136c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x77136cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771370: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x771370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x771374: 0xc204702  jal         func_811C08
    ctx->pc = 0x771374u;
    SET_GPR_U32(ctx, 31, 0x77137Cu);
    ctx->pc = 0x771378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771374u;
    // 0x771378: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x771374u, 0x77137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77137Cu;
label_77137c:
    // 0x77137c: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x77137Cu;
    {
        const bool branch_taken_0x77137c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x77137c) {
            ctx->pc = 0x7715B8u;
            goto label_7715b8;
        }
    }
    ctx->pc = 0x771384u;
label_771384:
    // 0x771384: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771388: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771388u;
    SET_GPR_U32(ctx, 31, 0x771390u);
    ctx->pc = 0x77138Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771388u;
    // 0x77138c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771388u, 0x771390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771390u;
label_771390:
    // 0x771390: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x771390u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771394: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x771394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771398: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77139c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x77139cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7713a0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7713A0u;
    SET_GPR_U32(ctx, 31, 0x7713A8u);
    ctx->pc = 0x7713A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7713A0u;
    // 0x7713a4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7713A0u, 0x7713A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7713A8u;
label_7713a8:
    // 0x7713a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7713a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7713ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7713acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7713b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7713b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7713b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7713b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7713b8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7713b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7713bc: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7713BCu;
    SET_GPR_U32(ctx, 31, 0x7713C4u);
    ctx->pc = 0x7713C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7713BCu;
    // 0x7713c0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7713BCu, 0x7713C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7713C4u;
label_7713c4:
    // 0x7713c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7713c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7713c8: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x7713c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x7713cc: 0xc204702  jal         func_811C08
    ctx->pc = 0x7713CCu;
    SET_GPR_U32(ctx, 31, 0x7713D4u);
    ctx->pc = 0x7713D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7713CCu;
    // 0x7713d0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7713CCu, 0x7713D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7713D4u;
label_7713d4:
    // 0x7713d4: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x7713D4u;
    {
        const bool branch_taken_0x7713d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7713d4) {
            ctx->pc = 0x7715B8u;
            goto label_7715b8;
        }
    }
    ctx->pc = 0x7713DCu;
label_7713dc:
    // 0x7713dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7713dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7713e0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7713E0u;
    SET_GPR_U32(ctx, 31, 0x7713E8u);
    ctx->pc = 0x7713E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7713E0u;
    // 0x7713e4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7713E0u, 0x7713E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7713E8u;
label_7713e8:
    // 0x7713e8: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x7713e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x7713ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7713ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7713f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7713f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7713f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7713f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7713f8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7713F8u;
    {
        const bool branch_taken_0x7713f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7713FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7713F8u;
        // 0x7713fc: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7713f8) {
            ctx->pc = 0x771498u;
            goto label_771498;
        }
    }
    ctx->pc = 0x771400u;
label_771400:
    // 0x771400: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771404: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771404u;
    SET_GPR_U32(ctx, 31, 0x77140Cu);
    ctx->pc = 0x771408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771404u;
    // 0x771408: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771404u, 0x77140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77140Cu;
label_77140c:
    // 0x77140c: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x77140cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771410: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x771410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771414: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771418: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x771418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x77141c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x77141Cu;
    SET_GPR_U32(ctx, 31, 0x771424u);
    ctx->pc = 0x771420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77141Cu;
    // 0x771420: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x77141Cu, 0x771424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771424u;
label_771424:
    // 0x771424: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x771424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771428: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77142c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77142cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771430: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x771430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771434: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771438: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x771438u;
    {
        const bool branch_taken_0x771438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771438u;
        // 0x77143c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771438) {
            ctx->pc = 0x7714B8u;
            goto label_7714b8;
        }
    }
    ctx->pc = 0x771440u;
label_771440:
    // 0x771440: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771444: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771444u;
    SET_GPR_U32(ctx, 31, 0x77144Cu);
    ctx->pc = 0x771448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771444u;
    // 0x771448: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771444u, 0x77144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77144Cu;
label_77144c:
    // 0x77144c: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x77144cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771450: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x771450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771458: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771458u;
    SET_GPR_U32(ctx, 31, 0x771460u);
    ctx->pc = 0x77145Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771458u;
    // 0x77145c: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771458u, 0x771460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771460u;
label_771460:
    // 0x771460: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x771460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771464: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771468: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77146c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x77146cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771470: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771470u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771474: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x771474u;
    {
        const bool branch_taken_0x771474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771474u;
        // 0x771478: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771474) {
            ctx->pc = 0x7714B8u;
            goto label_7714b8;
        }
    }
    ctx->pc = 0x77147Cu;
label_77147c:
    // 0x77147c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77147cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771480: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771480u;
    SET_GPR_U32(ctx, 31, 0x771488u);
    ctx->pc = 0x771484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771480u;
    // 0x771484: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771480u, 0x771488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771488u;
label_771488:
    // 0x771488: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x771488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x77148c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x77148cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771490: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771494: 0x24050109  addiu       $a1, $zero, 0x109
    ctx->pc = 0x771494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
label_771498:
    // 0x771498: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771498u;
    SET_GPR_U32(ctx, 31, 0x7714A0u);
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771498u, 0x7714A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7714A0u;
label_7714a0:
    // 0x7714a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7714a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7714a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7714a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7714a8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7714a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7714ac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7714acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7714b0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7714b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7714b4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x7714b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7714b8:
    // 0x7714b8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7714B8u;
    SET_GPR_U32(ctx, 31, 0x7714C0u);
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7714B8u, 0x7714C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7714C0u;
label_7714c0:
    // 0x7714c0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7714c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7714c4: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x7714c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x7714c8: 0xc204702  jal         func_811C08
    ctx->pc = 0x7714C8u;
    SET_GPR_U32(ctx, 31, 0x7714D0u);
    ctx->pc = 0x7714CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7714C8u;
    // 0x7714cc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7714C8u, 0x7714D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7714D0u;
label_7714d0:
    // 0x7714d0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x7714D0u;
    {
        const bool branch_taken_0x7714d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7714d0) {
            ctx->pc = 0x7715B8u;
            goto label_7715b8;
        }
    }
    ctx->pc = 0x7714D8u;
label_7714d8:
    // 0x7714d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7714d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7714dc: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7714DCu;
    SET_GPR_U32(ctx, 31, 0x7714E4u);
    ctx->pc = 0x7714E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7714DCu;
    // 0x7714e0: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7714DCu, 0x7714E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7714E4u;
label_7714e4:
    // 0x7714e4: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x7714e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x7714e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7714e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7714ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7714ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7714f0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7714F0u;
    SET_GPR_U32(ctx, 31, 0x7714F8u);
    ctx->pc = 0x7714F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7714F0u;
    // 0x7714f4: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7714F0u, 0x7714F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7714F8u;
label_7714f8:
    // 0x7714f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7714f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7714fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7714fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771500: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771504: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x771504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771508: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771508u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77150c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x77150Cu;
    {
        const bool branch_taken_0x77150c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77150Cu;
        // 0x771510: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77150c) {
            ctx->pc = 0x77154Cu;
            goto label_77154c;
        }
    }
    ctx->pc = 0x771514u;
label_771514:
    // 0x771514: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771518: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771518u;
    SET_GPR_U32(ctx, 31, 0x771520u);
    ctx->pc = 0x77151Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771518u;
    // 0x77151c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771518u, 0x771520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771520u;
label_771520:
    // 0x771520: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x771520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771524: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x771524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771528: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77152c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x77152Cu;
    SET_GPR_U32(ctx, 31, 0x771534u);
    ctx->pc = 0x771530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77152Cu;
    // 0x771530: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x77152Cu, 0x771534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771534u;
label_771534:
    // 0x771534: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x771534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771538: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77153c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77153cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771540: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x771540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771544: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771544u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771548: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x771548u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_77154c:
    // 0x77154c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x77154Cu;
    SET_GPR_U32(ctx, 31, 0x771554u);
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x77154Cu, 0x771554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771554u;
label_771554:
    // 0x771554: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x771554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771558: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x771558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x77155c: 0xc204702  jal         func_811C08
    ctx->pc = 0x77155Cu;
    SET_GPR_U32(ctx, 31, 0x771564u);
    ctx->pc = 0x771560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77155Cu;
    // 0x771560: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x77155Cu, 0x771564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771564u;
label_771564:
    // 0x771564: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x771564u;
    {
        const bool branch_taken_0x771564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x771564) {
            ctx->pc = 0x7715B8u;
            goto label_7715b8;
        }
    }
    ctx->pc = 0x77156Cu;
label_77156c:
    // 0x77156c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77156cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771570: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771570u;
    SET_GPR_U32(ctx, 31, 0x771578u);
    ctx->pc = 0x771574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771570u;
    // 0x771574: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771570u, 0x771578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771578u;
label_771578:
    // 0x771578: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x771578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x77157c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x77157cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771580: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771584: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771584u;
    SET_GPR_U32(ctx, 31, 0x77158Cu);
    ctx->pc = 0x771588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771584u;
    // 0x771588: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771584u, 0x77158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77158Cu;
label_77158c:
    // 0x77158c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77158cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771590: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771594: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771598: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x771598u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77159c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77159cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7715a0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7715A0u;
    SET_GPR_U32(ctx, 31, 0x7715A8u);
    ctx->pc = 0x7715A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7715A0u;
    // 0x7715a4: 0x2409000f  addiu       $t1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7715A0u, 0x7715A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7715A8u;
label_7715a8:
    // 0x7715a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7715a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7715ac: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x7715acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x7715b0: 0xc204702  jal         func_811C08
    ctx->pc = 0x7715B0u;
    SET_GPR_U32(ctx, 31, 0x7715B8u);
    ctx->pc = 0x7715B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7715B0u;
    // 0x7715b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7715B0u, 0x7715B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7715B8u;
label_7715b8:
    // 0x7715b8: 0x56a00002  bnel        $s5, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7715B8u;
    {
        const bool branch_taken_0x7715b8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x7715b8) {
            ctx->pc = 0x7715BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7715B8u;
            // 0x7715bc: 0xa2560f8c  sb          $s6, 0xF8C($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 3980), (uint8_t)GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7715C4u;
            goto label_7715c4;
        }
    }
    ctx->pc = 0x7715C0u;
    // 0x7715c0: 0xa2560f8b  sb          $s6, 0xF8B($s2)
    ctx->pc = 0x7715c0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3979), (uint8_t)GPR_U32(ctx, 22));
label_7715c4:
    // 0x7715c4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7715c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7715c8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7715c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7715cc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7715ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7715d0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7715d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7715d4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7715d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7715d8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7715d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7715dc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7715dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7715e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7715e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7715e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7715E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7715E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7715E4u;
        // 0x7715e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7715E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7715ECu;
    // 0x7715ec: 0x0  nop
    ctx->pc = 0x7715ecu;
    // NOP
}
