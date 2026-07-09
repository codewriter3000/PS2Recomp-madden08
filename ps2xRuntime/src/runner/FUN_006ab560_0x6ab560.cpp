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

// Function: FUN_006ab560
// Address: 0x6ab560 - 0x6ab7c8
void FUN_006ab560_0x6ab560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ab560_0x6ab560");
#endif

    switch (ctx->pc) {
        case 0x6ab5d0u: goto label_6ab5d0;
        case 0x6ab5ecu: goto label_6ab5ec;
        case 0x6ab608u: goto label_6ab608;
        case 0x6ab618u: goto label_6ab618;
        case 0x6ab628u: goto label_6ab628;
        case 0x6ab640u: goto label_6ab640;
        case 0x6ab650u: goto label_6ab650;
        case 0x6ab668u: goto label_6ab668;
        case 0x6ab678u: goto label_6ab678;
        case 0x6ab690u: goto label_6ab690;
        case 0x6ab6a8u: goto label_6ab6a8;
        case 0x6ab6c0u: goto label_6ab6c0;
        case 0x6ab6ecu: goto label_6ab6ec;
        case 0x6ab704u: goto label_6ab704;
        case 0x6ab718u: goto label_6ab718;
        case 0x6ab728u: goto label_6ab728;
        case 0x6ab74cu: goto label_6ab74c;
        case 0x6ab764u: goto label_6ab764;
        case 0x6ab778u: goto label_6ab778;
        case 0x6ab788u: goto label_6ab788;
        default: break;
    }

    ctx->pc = 0x6ab560u;

    // 0x6ab560: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6ab560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6ab564: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x6ab564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x6ab568: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6ab568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6ab56c: 0x828818  mult        $s1, $a0, $v0
    ctx->pc = 0x6ab56cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x6ab570: 0x8f83b650  lw          $v1, -0x49B0($gp)
    ctx->pc = 0x6ab570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
    // 0x6ab574: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6ab574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6ab578: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6ab578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab57c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6ab57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6ab580: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6ab580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab584: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6ab584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6ab588: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6ab588u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab58c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6ab58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6ab590: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x6ab590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6ab594: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6ab594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6ab598: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x6ab598u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab59c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6ab59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x6ab5a0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6ab5a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab5a4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x6ab5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x6ab5a8: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x6ab5a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab5ac: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6ab5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6ab5b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ab5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ab5b4: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x6ab5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
    // 0x6ab5b8: 0x8fb600c8  lw          $s6, 0xC8($sp)
    ctx->pc = 0x6ab5b8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x6ab5bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ab5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ab5c0: 0x10800045  beqz        $a0, . + 4 + (0x45 << 2)
    ctx->pc = 0x6AB5C0u;
    {
        const bool branch_taken_0x6ab5c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB5C0u;
        // 0x6ab5c4: 0x8fbe00d0  lw          $fp, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab5c0) {
            ctx->pc = 0x6AB6D8u;
            goto label_6ab6d8;
        }
    }
    ctx->pc = 0x6AB5C8u;
    // 0x6ab5c8: 0xc1aadf2  jal         func_6AB7C8
    ctx->pc = 0x6AB5C8u;
    SET_GPR_U32(ctx, 31, 0x6AB5D0u);
    ctx->pc = 0x6AB5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB5C8u;
    // 0x6ab5cc: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AB7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AB7C8u, 0x6AB5C8u, 0x6AB5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB5D0u;
label_6ab5d0:
    // 0x6ab5d0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ab5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ab5d4: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6ab5d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6ab5d8: 0x904324b0  lbu         $v1, 0x24B0($v0)
    ctx->pc = 0x6ab5d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E24B0u));
    // 0x6ab5dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ab5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab5e0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x6ab5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6ab5e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6AB5E4u;
    SET_GPR_U32(ctx, 31, 0x6AB5ECu);
    ctx->pc = 0x6AB5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB5E4u;
    // 0x6ab5e8: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6AB5E4u, 0x6AB5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB5ECu;
label_6ab5ec:
    // 0x6ab5ec: 0x8f82b650  lw          $v0, -0x49B0($gp)
    ctx->pc = 0x6ab5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
    // 0x6ab5f0: 0x26108ce0  addiu       $s0, $s0, -0x7320
    ctx->pc = 0x6ab5f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937824));
    // 0x6ab5f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ab5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab5f8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6ab5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6ab5fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ab5fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab600: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AB600u;
    SET_GPR_U32(ctx, 31, 0x6AB608u);
    ctx->pc = 0x6AB604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB600u;
    // 0x6ab604: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AB600u, 0x6AB608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB608u;
label_6ab608:
    // 0x6ab608: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ab608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ab60c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ab60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab610: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6AB610u;
    SET_GPR_U32(ctx, 31, 0x6AB618u);
    ctx->pc = 0x6AB614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB610u;
    // 0x6ab614: 0x24a58dd0  addiu       $a1, $a1, -0x7230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6AB610u, 0x6AB618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB618u;
label_6ab618:
    // 0x6ab618: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ab618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab61c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ab61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab620: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB620u;
    SET_GPR_U32(ctx, 31, 0x6AB628u);
    ctx->pc = 0x6AB624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB620u;
    // 0x6ab624: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB620u, 0x6AB628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB628u;
label_6ab628:
    // 0x6ab628: 0x8f83b650  lw          $v1, -0x49B0($gp)
    ctx->pc = 0x6ab628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
    // 0x6ab62c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ab62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab630: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ab630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab634: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x6ab634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6ab638: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AB638u;
    SET_GPR_U32(ctx, 31, 0x6AB640u);
    ctx->pc = 0x6AB63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB638u;
    // 0x6ab63c: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AB638u, 0x6AB640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB640u;
label_6ab640:
    // 0x6ab640: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ab640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab644: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6ab644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab648: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB648u;
    SET_GPR_U32(ctx, 31, 0x6AB650u);
    ctx->pc = 0x6AB64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB648u;
    // 0x6ab64c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB648u, 0x6AB650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB650u;
label_6ab650:
    // 0x6ab650: 0x8f83b650  lw          $v1, -0x49B0($gp)
    ctx->pc = 0x6ab650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
    // 0x6ab654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ab654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ab658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab65c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x6ab65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6ab660: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AB660u;
    SET_GPR_U32(ctx, 31, 0x6AB668u);
    ctx->pc = 0x6AB664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB660u;
    // 0x6ab664: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AB660u, 0x6AB668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB668u;
label_6ab668:
    // 0x6ab668: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x6ab668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ab66c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ab66cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab670: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB670u;
    SET_GPR_U32(ctx, 31, 0x6AB678u);
    ctx->pc = 0x6AB674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB670u;
    // 0x6ab674: 0x8fa600c0  lw          $a2, 0xC0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB670u, 0x6AB678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB678u;
label_6ab678:
    // 0x6ab678: 0x8f84b650  lw          $a0, -0x49B0($gp)
    ctx->pc = 0x6ab678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
    // 0x6ab67c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6ab67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab680: 0x8fa700f8  lw          $a3, 0xF8($sp)
    ctx->pc = 0x6ab680u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x6ab684: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x6ab684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab688: 0xc1aabda  jal         func_6AAF68
    ctx->pc = 0x6AB688u;
    SET_GPR_U32(ctx, 31, 0x6AB690u);
    ctx->pc = 0x6AB68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB688u;
    // 0x6ab68c: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AAF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AAF68u, 0x6AB688u, 0x6AB690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB690u;
label_6ab690:
    // 0x6ab690: 0x8f84b650  lw          $a0, -0x49B0($gp)
    ctx->pc = 0x6ab690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
    // 0x6ab694: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6ab694u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab698: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x6ab698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6ab69c: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x6ab69cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6ab6a0: 0xc1aac1c  jal         func_6AB070
    ctx->pc = 0x6AB6A0u;
    SET_GPR_U32(ctx, 31, 0x6AB6A8u);
    ctx->pc = 0x6AB6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB6A0u;
    // 0x6ab6a4: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AB070u, 0x6AB6A0u, 0x6AB6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB6A8u;
label_6ab6a8:
    // 0x6ab6a8: 0x8f84b650  lw          $a0, -0x49B0($gp)
    ctx->pc = 0x6ab6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
    // 0x6ab6ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6ab6acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab6b0: 0x8fa500e8  lw          $a1, 0xE8($sp)
    ctx->pc = 0x6ab6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x6ab6b4: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x6ab6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6ab6b8: 0xc1aacc2  jal         func_6AB308
    ctx->pc = 0x6AB6B8u;
    SET_GPR_U32(ctx, 31, 0x6AB6C0u);
    ctx->pc = 0x6AB6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB6B8u;
    // 0x6ab6bc: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AB308u, 0x6AB6B8u, 0x6AB6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB6C0u;
label_6ab6c0:
    // 0x6ab6c0: 0x8f83b5e8  lw          $v1, -0x4A18($gp)
    ctx->pc = 0x6ab6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948328)));
    // 0x6ab6c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6ab6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ab6c8: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x6AB6C8u;
    {
        const bool branch_taken_0x6ab6c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AB6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB6C8u;
        // 0x6ab6cc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab6c8) {
            ctx->pc = 0x6AB798u;
            goto label_6ab798;
        }
    }
    ctx->pc = 0x6AB6D0u;
    // 0x6ab6d0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6AB6D0u;
    {
        const bool branch_taken_0x6ab6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB6D0u;
        // 0x6ab6d4: 0x26820003  addiu       $v0, $s4, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab6d0) {
            ctx->pc = 0x6AB798u;
            goto label_6ab798;
        }
    }
    ctx->pc = 0x6AB6D8u;
label_6ab6d8:
    // 0x6ab6d8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ab6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ab6dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ab6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab6e0: 0x24a524b8  addiu       $a1, $a1, 0x24B8
    ctx->pc = 0x6ab6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9400));
    // 0x6ab6e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB6E4u;
    SET_GPR_U32(ctx, 31, 0x6AB6ECu);
    ctx->pc = 0x6AB6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB6E4u;
    // 0x6ab6e8: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB6E4u, 0x6AB6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB6ECu;
label_6ab6ec:
    // 0x6ab6ec: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x6ab6ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab6f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ab6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ab6f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ab6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab6f8: 0x24a58dd8  addiu       $a1, $a1, -0x7228
    ctx->pc = 0x6ab6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938072));
    // 0x6ab6fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB6FCu;
    SET_GPR_U32(ctx, 31, 0x6AB704u);
    ctx->pc = 0x6AB700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB6FCu;
    // 0x6ab700: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB6FCu, 0x6AB704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB704u;
label_6ab704:
    // 0x6ab704: 0x26108de0  addiu       $s0, $s0, -0x7220
    ctx->pc = 0x6ab704u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938080));
    // 0x6ab708: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6ab708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab70c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6ab70cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab710: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB710u;
    SET_GPR_U32(ctx, 31, 0x6AB718u);
    ctx->pc = 0x6AB714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB710u;
    // 0x6ab714: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB710u, 0x6AB718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB718u;
label_6ab718:
    // 0x6ab718: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x6ab718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ab71c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ab71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab720: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB720u;
    SET_GPR_U32(ctx, 31, 0x6AB728u);
    ctx->pc = 0x6AB724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB720u;
    // 0x6ab724: 0x8fa600c0  lw          $a2, 0xC0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB720u, 0x6AB728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB728u;
label_6ab728:
    // 0x6ab728: 0x8f83b5e8  lw          $v1, -0x4A18($gp)
    ctx->pc = 0x6ab728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948328)));
    // 0x6ab72c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6ab72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ab730: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6AB730u;
    {
        const bool branch_taken_0x6ab730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AB734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB730u;
        // 0x6ab734: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab730) {
            ctx->pc = 0x6AB754u;
            goto label_6ab754;
        }
    }
    ctx->pc = 0x6AB738u;
    // 0x6ab738: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ab738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ab73c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6ab73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab740: 0x24a524d0  addiu       $a1, $a1, 0x24D0
    ctx->pc = 0x6ab740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9424));
    // 0x6ab744: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB744u;
    SET_GPR_U32(ctx, 31, 0x6AB74Cu);
    ctx->pc = 0x6AB748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB744u;
    // 0x6ab748: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB744u, 0x6AB74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB74Cu;
label_6ab74c:
    // 0x6ab74c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6AB74Cu;
    {
        const bool branch_taken_0x6ab74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB74Cu;
        // 0x6ab750: 0x26308de0  addiu       $s0, $s1, -0x7220 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294938080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab74c) {
            ctx->pc = 0x6AB768u;
            goto label_6ab768;
        }
    }
    ctx->pc = 0x6AB754u;
label_6ab754:
    // 0x6ab754: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6ab754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab758: 0x24a524e8  addiu       $a1, $a1, 0x24E8
    ctx->pc = 0x6ab758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9448));
    // 0x6ab75c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB75Cu;
    SET_GPR_U32(ctx, 31, 0x6AB764u);
    ctx->pc = 0x6AB760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB75Cu;
    // 0x6ab760: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB75Cu, 0x6AB764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB764u;
label_6ab764:
    // 0x6ab764: 0x26308de0  addiu       $s0, $s1, -0x7220
    ctx->pc = 0x6ab764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294938080));
label_6ab768:
    // 0x6ab768: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x6ab768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x6ab76c: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x6ab76cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6ab770: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB770u;
    SET_GPR_U32(ctx, 31, 0x6AB778u);
    ctx->pc = 0x6AB774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB770u;
    // 0x6ab774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB770u, 0x6AB778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB778u;
label_6ab778:
    // 0x6ab778: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x6ab778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x6ab77c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ab77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab780: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB780u;
    SET_GPR_U32(ctx, 31, 0x6AB788u);
    ctx->pc = 0x6AB784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB780u;
    // 0x6ab784: 0x8fa600f0  lw          $a2, 0xF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB780u, 0x6AB788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB788u;
label_6ab788:
    // 0x6ab788: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x6ab788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x6ab78c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AB78Cu;
    {
        const bool branch_taken_0x6ab78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ab78c) {
            ctx->pc = 0x6AB790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB78Cu;
            // 0x6ab790: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB794u;
            goto label_6ab794;
        }
    }
    ctx->pc = 0x6AB794u;
label_6ab794:
    // 0x6ab794: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x6ab794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6ab798:
    // 0x6ab798: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6ab798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6ab79c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6ab79cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ab7a0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6ab7a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ab7a4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6ab7a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ab7a8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6ab7a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ab7ac: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6ab7acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ab7b0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6ab7b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ab7b4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x6ab7b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ab7b8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x6ab7b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ab7bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ab7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ab7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6AB7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AB7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB7C0u;
        // 0x6ab7c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AB7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AB7C8u;
}
