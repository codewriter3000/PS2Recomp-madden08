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

// Function: sub_001998B8
// Address: 0x1998b8 - 0x1999f0
void sub_001998B8_0x1998b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001998B8_0x1998b8");
#endif

    switch (ctx->pc) {
        case 0x19990cu: goto label_19990c;
        case 0x199918u: goto label_199918;
        case 0x199928u: goto label_199928;
        case 0x19996cu: goto label_19996c;
        case 0x1999a0u: goto label_1999a0;
        case 0x1999bcu: goto label_1999bc;
        default: break;
    }

    ctx->pc = 0x1998b8u;

    // 0x1998b8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1998b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1998bc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1998bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1998c0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1998c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1998c4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1998c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1998c8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1998c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1998cc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1998ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1998d0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1998d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1998d4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1998d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1998d8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1998d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1998dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1998dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1998e0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1998e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1998e4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1998e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1998e8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1998e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1998ec: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1998ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1998f0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1998f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1998f4: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x1998f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1998f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1998f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1998fc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1998fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x199900: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x199900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x199904: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x199904u;
    SET_GPR_U32(ctx, 31, 0x19990Cu);
    ctx->pc = 0x199908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199904u;
    // 0x199908: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x199904u, 0x19990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19990Cu;
label_19990c:
    // 0x19990c: 0x24040f00  addiu       $a0, $zero, 0xF00
    ctx->pc = 0x19990cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3840));
    // 0x199910: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x199910u;
    SET_GPR_U32(ctx, 31, 0x199918u);
    ctx->pc = 0x199914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199910u;
    // 0x199914: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x199910u, 0x199918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199918u;
label_199918:
    // 0x199918: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x199918u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19991c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19991cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x199920: 0xc06657a  jal         func_1995E8
    ctx->pc = 0x199920u;
    SET_GPR_U32(ctx, 31, 0x199928u);
    ctx->pc = 0x199924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199920u;
    // 0x199924: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1995E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1995E8u, 0x199920u, 0x199928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199928u;
label_199928:
    // 0x199928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19992c: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x19992Cu;
    {
        const bool branch_taken_0x19992c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19992Cu;
        // 0x199930: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19992c) {
            ctx->pc = 0x1999B0u;
            goto label_1999b0;
        }
    }
    ctx->pc = 0x199934u;
    // 0x199934: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x199934u;
    {
        const bool branch_taken_0x199934 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x199938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199934u;
        // 0x199938: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199934) {
            ctx->pc = 0x199974u;
            goto label_199974;
        }
    }
    ctx->pc = 0x19993Cu;
    // 0x19993c: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x19993cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199940: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x199940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x199944: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x199944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199948: 0x1021818  mult        $v1, $t0, $v0
    ctx->pc = 0x199948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19994c: 0x24a56db8  addiu       $a1, $a1, 0x6DB8
    ctx->pc = 0x19994cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28088));
    // 0x199950: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x199950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199954: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x199954u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199958: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x199958u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19995c: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x19995cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199960: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x199960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199964: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x199964u;
    SET_GPR_U32(ctx, 31, 0x19996Cu);
    ctx->pc = 0x199968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199964u;
    // 0x199968: 0x714021  addu        $t0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x199964u, 0x19996Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19996Cu;
label_19996c:
    // 0x19996c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x19996Cu;
    {
        const bool branch_taken_0x19996c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19996Cu;
        // 0x199970: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19996c) {
            ctx->pc = 0x1999A4u;
            goto label_1999a4;
        }
    }
    ctx->pc = 0x199974u;
label_199974:
    // 0x199974: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x199974u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199978: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x199978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19997c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x19997cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199980: 0x1021818  mult        $v1, $t0, $v0
    ctx->pc = 0x199980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x199984: 0x24a56e10  addiu       $a1, $a1, 0x6E10
    ctx->pc = 0x199984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28176));
    // 0x199988: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x199988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19998c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x19998cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199990: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x199990u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199994: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x199994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199998: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x199998u;
    SET_GPR_U32(ctx, 31, 0x1999A0u);
    ctx->pc = 0x19999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199998u;
    // 0x19999c: 0x714021  addu        $t0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x199998u, 0x1999A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1999A0u;
label_1999a0:
    // 0x1999a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1999a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1999a4:
    // 0x1999a4: 0x3a020017  xori        $v0, $s0, 0x17
    ctx->pc = 0x1999a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
    // 0x1999a8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x1999a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1999ac: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1999acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_1999b0:
    // 0x1999b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1999b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1999b4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x1999B4u;
    SET_GPR_U32(ctx, 31, 0x1999BCu);
    ctx->pc = 0x1999B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1999B4u;
    // 0x1999b8: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x1999B4u, 0x1999BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1999BCu;
label_1999bc:
    // 0x1999bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1999bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1999c0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1999c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1999c4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1999c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1999c8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1999c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1999cc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1999ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1999d0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1999d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1999d4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1999d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1999d8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1999d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1999dc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1999dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1999e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1999e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1999e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1999E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1999E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1999E4u;
        // 0x1999e8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1999E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1999ECu;
    // 0x1999ec: 0x0  nop
    ctx->pc = 0x1999ecu;
    // NOP
}
