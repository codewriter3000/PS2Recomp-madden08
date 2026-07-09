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

// Function: FUN_0035b548
// Address: 0x35b548 - 0x35b64c
void FUN_0035b548_0x35b548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035b548_0x35b548");
#endif

    switch (ctx->pc) {
        case 0x35b600u: goto label_35b600;
        case 0x35b60cu: goto label_35b60c;
        case 0x35b624u: goto label_35b624;
        case 0x35b638u: goto label_35b638;
        default: break;
    }

    ctx->pc = 0x35b548u;

    // 0x35b548: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35b548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x35b54c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35b54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35b550: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35b550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x35b554: 0x24429ba0  addiu       $v0, $v0, -0x6460
    ctx->pc = 0x35b554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941600));
    // 0x35b558: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35b558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x35b55c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35b55cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b560: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x35b560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x35b564: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x35b564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x35b568: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x35b568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x35b56c: 0x24899bd0  addiu       $t1, $a0, -0x6430
    ctx->pc = 0x35b56cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941648));
    // 0x35b570: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x35b570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b574: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35b574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b578: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x35B578u;
    {
        const bool branch_taken_0x35b578 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x35B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B578u;
        // 0x35b57c: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b578) {
            ctx->pc = 0x35B5F4u;
            goto label_35b5f4;
        }
    }
    ctx->pc = 0x35B580u;
    // 0x35b580: 0xdc889bd0  ld          $t0, -0x6430($a0)
    ctx->pc = 0x35b580u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 4294941648)));
    // 0x35b584: 0xdd220008  ld          $v0, 0x8($t1)
    ctx->pc = 0x35b584u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b588: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x35b588u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b58c: 0xdd240018  ld          $a0, 0x18($t1)
    ctx->pc = 0x35b58cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b590: 0xdd250020  ld          $a1, 0x20($t1)
    ctx->pc = 0x35b590u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b594: 0xdd260028  ld          $a2, 0x28($t1)
    ctx->pc = 0x35b594u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x35b598: 0x8e070044  lw          $a3, 0x44($s0)
    ctx->pc = 0x35b598u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b59c: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x35b59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x35b5a0: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x35b5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x35b5a4: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x35b5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x35b5a8: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x35b5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x35b5ac: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x35b5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x35b5b0: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x35b5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x35b5b4: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x35b5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x35b5b8: 0x95260020  lhu         $a2, 0x20($t1)
    ctx->pc = 0x35b5b8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b5bc: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x35b5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b5c0: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x35b5c0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b5c4: 0x2442ffb8  addiu       $v0, $v0, -0x48
    ctx->pc = 0x35b5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967224));
    // 0x35b5c8: 0x95230010  lhu         $v1, 0x10($t1)
    ctx->pc = 0x35b5c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b5cc: 0x95240018  lhu         $a0, 0x18($t1)
    ctx->pc = 0x35b5ccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b5d0: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x35b5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x35b5d4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x35b5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x35b5d8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x35b5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x35b5dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x35b5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x35b5e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x35b5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x35b5e4: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x35b5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x35b5e8: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x35b5e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x35b5ec: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x35b5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x35b5f0: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x35b5f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
label_35b5f4:
    // 0x35b5f4: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x35b5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x35b5f8: 0xc0dd164  jal         func_374590
    ctx->pc = 0x35B5F8u;
    SET_GPR_U32(ctx, 31, 0x35B600u);
    ctx->pc = 0x35B5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B5F8u;
    // 0x35b5fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374590u, 0x35B5F8u, 0x35B600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B600u;
label_35b600:
    // 0x35b600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35b600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b604: 0xc0dd0f6  jal         func_3743D8
    ctx->pc = 0x35B604u;
    SET_GPR_U32(ctx, 31, 0x35B60Cu);
    ctx->pc = 0x35B608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B604u;
    // 0x35b608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3743D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3743D8u, 0x35B604u, 0x35B60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B60Cu;
label_35b60c:
    // 0x35b60c: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x35b60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x35b610: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x35B610u;
    {
        const bool branch_taken_0x35b610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B610u;
        // 0x35b614: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b610) {
            ctx->pc = 0x35B628u;
            goto label_35b628;
        }
    }
    ctx->pc = 0x35B618u;
    // 0x35b618: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x35b618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b61c: 0xc0dcf0c  jal         func_373C30
    ctx->pc = 0x35B61Cu;
    SET_GPR_U32(ctx, 31, 0x35B624u);
    ctx->pc = 0x35B620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B61Cu;
    // 0x35b620: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C30u, 0x35B61Cu, 0x35B624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B624u;
label_35b624:
    // 0x35b624: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35b624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35b628:
    // 0x35b628: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x35B628u;
    {
        const bool branch_taken_0x35b628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35b628) {
            ctx->pc = 0x35B62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35B628u;
            // 0x35b62c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35B63Cu;
            goto label_35b63c;
        }
    }
    ctx->pc = 0x35B630u;
    // 0x35b630: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35B630u;
    SET_GPR_U32(ctx, 31, 0x35B638u);
    ctx->pc = 0x35B634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B630u;
    // 0x35b634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35B630u, 0x35B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B638u;
label_35b638:
    // 0x35b638: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35b638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35b63c:
    // 0x35b63c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35b63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35b640: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x35b640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35b644: 0x3e00008  jr          $ra
    ctx->pc = 0x35B644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B644u;
        // 0x35b648: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B64Cu;
}
