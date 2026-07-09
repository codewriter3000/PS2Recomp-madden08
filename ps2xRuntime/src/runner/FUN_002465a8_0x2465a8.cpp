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

// Function: FUN_002465a8
// Address: 0x2465a8 - 0x246a48
void FUN_002465a8_0x2465a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002465a8_0x2465a8");
#endif

    switch (ctx->pc) {
        case 0x246600u: goto label_246600;
        case 0x24661cu: goto label_24661c;
        case 0x24662cu: goto label_24662c;
        case 0x24663cu: goto label_24663c;
        case 0x246684u: goto label_246684;
        case 0x246694u: goto label_246694;
        case 0x2466a8u: goto label_2466a8;
        case 0x2466c0u: goto label_2466c0;
        case 0x2466dcu: goto label_2466dc;
        case 0x2466f8u: goto label_2466f8;
        case 0x24670cu: goto label_24670c;
        case 0x246720u: goto label_246720;
        case 0x246738u: goto label_246738;
        case 0x246774u: goto label_246774;
        case 0x2467e4u: goto label_2467e4;
        case 0x2467f8u: goto label_2467f8;
        case 0x246808u: goto label_246808;
        case 0x246818u: goto label_246818;
        case 0x246838u: goto label_246838;
        case 0x246840u: goto label_246840;
        case 0x24684cu: goto label_24684c;
        case 0x246870u: goto label_246870;
        case 0x246884u: goto label_246884;
        case 0x2468c8u: goto label_2468c8;
        case 0x246910u: goto label_246910;
        case 0x24692cu: goto label_24692c;
        case 0x24693cu: goto label_24693c;
        case 0x24694cu: goto label_24694c;
        case 0x24695cu: goto label_24695c;
        case 0x24696cu: goto label_24696c;
        case 0x24697cu: goto label_24697c;
        case 0x2469acu: goto label_2469ac;
        case 0x2469b4u: goto label_2469b4;
        case 0x2469c0u: goto label_2469c0;
        case 0x2469e8u: goto label_2469e8;
        default: break;
    }

    ctx->pc = 0x2465a8u;

    // 0x2465a8: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x2465a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x2465ac: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2465acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2465b0: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x2465b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x2465b4: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x2465b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x2465b8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2465b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2465bc: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x2465bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x2465c0: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x2465c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2465c4: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x2465c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x2465c8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2465c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2465cc: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x2465ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x2465d0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x2465d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2465d4: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x2465d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x2465d8: 0xafa50128  sw          $a1, 0x128($sp)
    ctx->pc = 0x2465d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 5));
    // 0x2465dc: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x2465dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x2465e0: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x2465e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x2465e4: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x2465e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x2465e8: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x2465e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x2465ec: 0xafa7012c  sw          $a3, 0x12C($sp)
    ctx->pc = 0x2465ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 7));
    // 0x2465f0: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x2465f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
    // 0x2465f4: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x2465f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x2465f8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2465F8u;
    SET_GPR_U32(ctx, 31, 0x246600u);
    ctx->pc = 0x2465FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2465F8u;
    // 0x2465fc: 0xafa00130  sw          $zero, 0x130($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2465F8u, 0x246600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246600u;
label_246600:
    // 0x246600: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x246600u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x246604: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x246604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246608: 0x2610b910  addiu       $s0, $s0, -0x46F0
    ctx->pc = 0x246608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949136));
    // 0x24660c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24660cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246610: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x246610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246614: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x246614u;
    SET_GPR_U32(ctx, 31, 0x24661Cu);
    ctx->pc = 0x246618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246614u;
    // 0x246618: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x246614u, 0x24661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24661Cu;
label_24661c:
    // 0x24661c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x24661cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246620: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x246620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246624: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x246624u;
    SET_GPR_U32(ctx, 31, 0x24662Cu);
    ctx->pc = 0x246628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246624u;
    // 0x246628: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x246624u, 0x24662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24662Cu;
label_24662c:
    // 0x24662c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24662cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246630: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x246630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246634: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x246634u;
    SET_GPR_U32(ctx, 31, 0x24663Cu);
    ctx->pc = 0x246638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246634u;
    // 0x246638: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x246634u, 0x24663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24663Cu;
label_24663c:
    // 0x24663c: 0x9783e2e0  lhu         $v1, -0x1D20($gp)
    ctx->pc = 0x24663cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x246640: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x246640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x246644: 0x106200f3  beq         $v1, $v0, . + 4 + (0xF3 << 2)
    ctx->pc = 0x246644u;
    {
        const bool branch_taken_0x246644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x246648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246644u;
        // 0x246648: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246644) {
            ctx->pc = 0x246A14u;
            goto label_246a14;
        }
    }
    ctx->pc = 0x24664Cu;
    // 0x24664c: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24664Cu;
    {
        const bool branch_taken_0x24664c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x24664c) {
            ctx->pc = 0x246650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24664Cu;
            // 0x246650: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x246654u;
            goto label_246654;
        }
    }
    ctx->pc = 0x246654u;
label_246654:
    // 0x246654: 0x94001a  div         $zero, $a0, $s4
    ctx->pc = 0x246654u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x246658: 0x9382e2d4  lbu         $v0, -0x1D2C($gp)
    ctx->pc = 0x246658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959828)));
    // 0x24665c: 0x1812  mflo        $v1
    ctx->pc = 0x24665cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x246660: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x246660u;
    {
        const bool branch_taken_0x246660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x246664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246660u;
        // 0x246664: 0x2495ffff  addiu       $s5, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246660) {
            ctx->pc = 0x24679Cu;
            goto label_24679c;
        }
    }
    ctx->pc = 0x246668u;
    // 0x246668: 0x10800042  beqz        $a0, . + 4 + (0x42 << 2)
    ctx->pc = 0x246668u;
    {
        const bool branch_taken_0x246668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246668u;
        // 0x24666c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246668) {
            ctx->pc = 0x246774u;
            goto label_246774;
        }
    }
    ctx->pc = 0x246670u;
    // 0x246670: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x246670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x246674: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x246674u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246678: 0x24a5f850  addiu       $a1, $a1, -0x7B0
    ctx->pc = 0x246678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965328));
    // 0x24667c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24667Cu;
    SET_GPR_U32(ctx, 31, 0x246684u);
    ctx->pc = 0x246680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24667Cu;
    // 0x246680: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24667Cu, 0x246684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246684u;
label_246684:
    // 0x246684: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x246684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x246688: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x246688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24668c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x24668Cu;
    SET_GPR_U32(ctx, 31, 0x246694u);
    ctx->pc = 0x246690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24668Cu;
    // 0x246690: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x24668Cu, 0x246694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246694u;
label_246694:
    // 0x246694: 0x27b60030  addiu       $s6, $sp, 0x30
    ctx->pc = 0x246694u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x246698: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x246698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x24669c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x24669cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466a0: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x2466A0u;
    SET_GPR_U32(ctx, 31, 0x2466A8u);
    ctx->pc = 0x2466A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466A0u;
    // 0x2466a4: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x2466A0u, 0x2466A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466A8u;
label_2466a8:
    // 0x2466a8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2466a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2466ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2466acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466b0: 0x24a5f888  addiu       $a1, $a1, -0x778
    ctx->pc = 0x2466b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965384));
    // 0x2466b4: 0x27a60124  addiu       $a2, $sp, 0x124
    ctx->pc = 0x2466b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x2466b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2466B8u;
    SET_GPR_U32(ctx, 31, 0x2466C0u);
    ctx->pc = 0x2466BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466B8u;
    // 0x2466bc: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2466B8u, 0x2466C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466C0u;
label_2466c0:
    // 0x2466c0: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2466C0u;
    {
        const bool branch_taken_0x2466c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2466C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2466C0u;
        // 0x2466c4: 0x9783e2e0  lhu         $v1, -0x1D20($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2466c0) {
            ctx->pc = 0x246778u;
            goto label_246778;
        }
    }
    ctx->pc = 0x2466C8u;
    // 0x2466c8: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x2466c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2466cc: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x2466ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x2466d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2466d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466d4: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2466D4u;
    SET_GPR_U32(ctx, 31, 0x2466DCu);
    ctx->pc = 0x2466D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466D4u;
    // 0x2466d8: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2466D4u, 0x2466DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466DCu;
label_2466dc:
    // 0x2466dc: 0x27b20070  addiu       $s2, $sp, 0x70
    ctx->pc = 0x2466dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2466e0: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x2466e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x2466e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2466e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2466e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2466e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466ec: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x2466ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x2466f0: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x2466F0u;
    SET_GPR_U32(ctx, 31, 0x2466F8u);
    ctx->pc = 0x2466F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466F0u;
    // 0x2466f4: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x2466F0u, 0x2466F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466F8u;
label_2466f8:
    // 0x2466f8: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x2466f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2466fc: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x2466fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x246700: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x246700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246704: 0xc1b8236  jal         func_6E08D8
    ctx->pc = 0x246704u;
    SET_GPR_U32(ctx, 31, 0x24670Cu);
    ctx->pc = 0x246708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246704u;
    // 0x246708: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E08D8u, 0x246704u, 0x24670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24670Cu;
label_24670c:
    // 0x24670c: 0x27b000b0  addiu       $s0, $sp, 0xB0
    ctx->pc = 0x24670cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x246710: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x246710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x246714: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x246714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x246718: 0xc1b85ac  jal         func_6E16B0
    ctx->pc = 0x246718u;
    SET_GPR_U32(ctx, 31, 0x246720u);
    ctx->pc = 0x24671Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246718u;
    // 0x24671c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E16B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16B0u, 0x246718u, 0x246720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246720u;
label_246720:
    // 0x246720: 0x8fa50128  lw          $a1, 0x128($sp)
    ctx->pc = 0x246720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x246724: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x246724u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x246728: 0x24c6f8c0  addiu       $a2, $a2, -0x740
    ctx->pc = 0x246728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965440));
    // 0x24672c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x24672cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x246730: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x246730u;
    SET_GPR_U32(ctx, 31, 0x246738u);
    ctx->pc = 0x246734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246730u;
    // 0x246734: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x246730u, 0x246738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246738u;
label_246738:
    // 0x246738: 0x2b4001a  div         $zero, $s5, $s4
    ctx->pc = 0x246738u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x24673c: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24673Cu;
    {
        const bool branch_taken_0x24673c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x24673c) {
            ctx->pc = 0x246740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24673Cu;
            // 0x246740: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x246744u;
            goto label_246744;
        }
    }
    ctx->pc = 0x246744u;
label_246744:
    // 0x246744: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x246744u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x246748: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x246748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x24674c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x24674cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x246750: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x246750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246754: 0x24c6f8d8  addiu       $a2, $a2, -0x728
    ctx->pc = 0x246754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965464));
    // 0x246758: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x246758u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24675c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x24675cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246760: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x246760u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246764: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x246764u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246768: 0x3810  mfhi        $a3
    ctx->pc = 0x246768u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x24676c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x24676Cu;
    SET_GPR_U32(ctx, 31, 0x246774u);
    ctx->pc = 0x246770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24676Cu;
    // 0x246770: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x24676Cu, 0x246774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246774u;
label_246774:
    // 0x246774: 0x9783e2e0  lhu         $v1, -0x1D20($gp)
    ctx->pc = 0x246774u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
label_246778:
    // 0x246778: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x246778u;
    {
        const bool branch_taken_0x246778 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x246778) {
            ctx->pc = 0x24677Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246778u;
            // 0x24677c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x246780u;
            goto label_246780;
        }
    }
    ctx->pc = 0x246780u;
label_246780:
    // 0x246780: 0x2684ffff  addiu       $a0, $s4, -0x1
    ctx->pc = 0x246780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x246784: 0x74001a  div         $zero, $v1, $s4
    ctx->pc = 0x246784u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x246788: 0x1010  mfhi        $v0
    ctx->pc = 0x246788u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x24678c: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x24678Cu;
    {
        const bool branch_taken_0x24678c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x24678c) {
            ctx->pc = 0x246790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24678Cu;
            // 0x246790: 0xaf80e2d8  sw          $zero, -0x1D28($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294959832), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246794u;
            goto label_246794;
        }
    }
    ctx->pc = 0x246794u;
label_246794:
    // 0x246794: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x246794u;
    {
        const bool branch_taken_0x246794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246794u;
        // 0x246798: 0xa380e2d4  sb          $zero, -0x1D2C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294959828), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246794) {
            ctx->pc = 0x246A14u;
            goto label_246a14;
        }
    }
    ctx->pc = 0x24679Cu;
label_24679c:
    // 0x24679c: 0x8f82e2d8  lw          $v0, -0x1D28($gp)
    ctx->pc = 0x24679cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959832)));
    // 0x2467a0: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x2467a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x2467a4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2467A4u;
    {
        const bool branch_taken_0x2467a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2467a4) {
            ctx->pc = 0x2467A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2467A4u;
            // 0x2467a8: 0xaf80e2d8  sw          $zero, -0x1D28($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294959832), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2467ACu;
            goto label_2467ac;
        }
    }
    ctx->pc = 0x2467ACu;
label_2467ac:
    // 0x2467ac: 0x748018  mult        $s0, $v1, $s4
    ctx->pc = 0x2467acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2467b0: 0x8f84e2d8  lw          $a0, -0x1D28($gp)
    ctx->pc = 0x2467b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959832)));
    // 0x2467b4: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x2467b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2467b8: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x2467b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2467bc: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2467BCu;
    {
        const bool branch_taken_0x2467bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2467bc) {
            ctx->pc = 0x2468A8u;
            goto label_2468a8;
        }
    }
    ctx->pc = 0x2467C4u;
    // 0x2467c4: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2467C4u;
    {
        const bool branch_taken_0x2467c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2467C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467C4u;
        // 0x2467c8: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2467c4) {
            ctx->pc = 0x2467E8u;
            goto label_2467e8;
        }
    }
    ctx->pc = 0x2467CCu;
    // 0x2467cc: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x2467ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x2467d0: 0x24670001  addiu       $a3, $v1, 0x1
    ctx->pc = 0x2467d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2467d4: 0x24c6f8f0  addiu       $a2, $a2, -0x710
    ctx->pc = 0x2467d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965488));
    // 0x2467d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2467d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2467dc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2467DCu;
    SET_GPR_U32(ctx, 31, 0x2467E4u);
    ctx->pc = 0x2467E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2467DCu;
    // 0x2467e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2467DCu, 0x2467E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2467E4u;
label_2467e4:
    // 0x2467e4: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x2467e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2467e8:
    // 0x2467e8: 0x3c1e0015  lui         $fp, 0x15
    ctx->pc = 0x2467e8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)21 << 16));
    // 0x2467ec: 0x3c170015  lui         $s7, 0x15
    ctx->pc = 0x2467ecu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)21 << 16));
    // 0x2467f0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2467F0u;
    {
        const bool branch_taken_0x2467f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2467F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467F0u;
        // 0x2467f4: 0x3c160091  lui         $s6, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2467f0) {
            ctx->pc = 0x24687Cu;
            goto label_24687c;
        }
    }
    ctx->pc = 0x2467F8u;
label_2467f8:
    // 0x2467f8: 0xf53821  addu        $a3, $a3, $s5
    ctx->pc = 0x2467f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x2467fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2467fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246800: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x246800u;
    SET_GPR_U32(ctx, 31, 0x246808u);
    ctx->pc = 0x246804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246800u;
    // 0x246804: 0x27c5f850  addiu       $a1, $fp, -0x7B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x246800u, 0x246808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246808u;
label_246808:
    // 0x246808: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x246808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x24680c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x24680cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x246810: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x246810u;
    SET_GPR_U32(ctx, 31, 0x246818u);
    ctx->pc = 0x246814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246810u;
    // 0x246814: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x246810u, 0x246818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246818u;
label_246818:
    // 0x246818: 0x8f87e2d8  lw          $a3, -0x1D28($gp)
    ctx->pc = 0x246818u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959832)));
    // 0x24681c: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x24681cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x246820: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x246820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x246824: 0x26e6f928  addiu       $a2, $s7, -0x6D8
    ctx->pc = 0x246824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965544));
    // 0x246828: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x246828u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x24682c: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x24682cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x246830: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x246830u;
    SET_GPR_U32(ctx, 31, 0x246838u);
    ctx->pc = 0x246834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246830u;
    // 0x246834: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x246830u, 0x246838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246838u;
label_246838:
    // 0x246838: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x246838u;
    SET_GPR_U32(ctx, 31, 0x246840u);
    ctx->pc = 0x24683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246838u;
    // 0x24683c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x246838u, 0x246840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246840u;
label_246840:
    // 0x246840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x246840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246844: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x246844u;
    SET_GPR_U32(ctx, 31, 0x24684Cu);
    ctx->pc = 0x246848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246844u;
    // 0x246848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x246844u, 0x24684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24684Cu;
label_24684c:
    // 0x24684c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x24684cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x246850: 0x213802b  sltu        $s0, $s0, $s3
    ctx->pc = 0x246850u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x246854: 0x1200006f  beqz        $s0, . + 4 + (0x6F << 2)
    ctx->pc = 0x246854u;
    {
        const bool branch_taken_0x246854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x246858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246854u;
        // 0x246858: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246854) {
            ctx->pc = 0x246A14u;
            goto label_246a14;
        }
    }
    ctx->pc = 0x24685Cu;
    // 0x24685c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x24685cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246860: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x246860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246864: 0x26c6ba58  addiu       $a2, $s6, -0x45A8
    ctx->pc = 0x246864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949464));
    // 0x246868: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x246868u;
    SET_GPR_U32(ctx, 31, 0x246870u);
    ctx->pc = 0x24686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246868u;
    // 0x24686c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x246868u, 0x246870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246870u;
label_246870:
    // 0x246870: 0x8f83e2d8  lw          $v1, -0x1D28($gp)
    ctx->pc = 0x246870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959832)));
    // 0x246874: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x246874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x246878: 0xaf83e2d8  sw          $v1, -0x1D28($gp)
    ctx->pc = 0x246878u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959832), GPR_U32(ctx, 3));
label_24687c:
    // 0x24687c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x24687Cu;
    SET_GPR_U32(ctx, 31, 0x246884u);
    ctx->pc = 0x246880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24687Cu;
    // 0x246880: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x24687Cu, 0x246884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246884u;
label_246884:
    // 0x246884: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x246884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x246888: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x246888u;
    {
        const bool branch_taken_0x246888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246888u;
        // 0x24688c: 0x8fa20130  lw          $v0, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246888) {
            ctx->pc = 0x246A18u;
            goto label_246a18;
        }
    }
    ctx->pc = 0x246890u;
    // 0x246890: 0x8f87e2d8  lw          $a3, -0x1D28($gp)
    ctx->pc = 0x246890u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959832)));
    // 0x246894: 0xf4102a  slt         $v0, $a3, $s4
    ctx->pc = 0x246894u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x246898: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x246898u;
    {
        const bool branch_taken_0x246898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246898u;
        // 0x24689c: 0x27a60120  addiu       $a2, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246898) {
            ctx->pc = 0x2467F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2467f8;
        }
    }
    ctx->pc = 0x2468A0u;
    // 0x2468a0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x2468A0u;
    {
        const bool branch_taken_0x2468a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2468A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468A0u;
        // 0x2468a4: 0x8fa20130  lw          $v0, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2468a0) {
            ctx->pc = 0x246A18u;
            goto label_246a18;
        }
    }
    ctx->pc = 0x2468A8u;
label_2468a8:
    // 0x2468a8: 0x54800008  bnel        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2468A8u;
    {
        const bool branch_taken_0x2468a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2468a8) {
            ctx->pc = 0x2468ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2468A8u;
            // 0x2468ac: 0x2b4001a  div         $zero, $s5, $s4 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2468CCu;
            goto label_2468cc;
        }
    }
    ctx->pc = 0x2468B0u;
    // 0x2468b0: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x2468b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x2468b4: 0x24670001  addiu       $a3, $v1, 0x1
    ctx->pc = 0x2468b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2468b8: 0x24c6f8f0  addiu       $a2, $a2, -0x710
    ctx->pc = 0x2468b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965488));
    // 0x2468bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2468bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2468c0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2468C0u;
    SET_GPR_U32(ctx, 31, 0x2468C8u);
    ctx->pc = 0x2468C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2468C0u;
    // 0x2468c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2468C0u, 0x2468C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2468C8u;
label_2468c8:
    // 0x2468c8: 0x2b4001a  div         $zero, $s5, $s4
    ctx->pc = 0x2468c8u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2468cc:
    // 0x2468cc: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2468CCu;
    {
        const bool branch_taken_0x2468cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2468cc) {
            ctx->pc = 0x2468D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2468CCu;
            // 0x2468d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2468D4u;
            goto label_2468d4;
        }
    }
    ctx->pc = 0x2468D4u;
label_2468d4:
    // 0x2468d4: 0x8f88e2d8  lw          $t0, -0x1D28($gp)
    ctx->pc = 0x2468d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959832)));
    // 0x2468d8: 0x1810  mfhi        $v1
    ctx->pc = 0x2468d8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2468dc: 0x68102a  slt         $v0, $v1, $t0
    ctx->pc = 0x2468dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2468e0: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x2468E0u;
    {
        const bool branch_taken_0x2468e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2468E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468E0u;
        // 0x2468e4: 0x8fa20130  lw          $v0, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2468e0) {
            ctx->pc = 0x246A18u;
            goto label_246a18;
        }
    }
    ctx->pc = 0x2468E8u;
    // 0x2468e8: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x2468e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2468ec: 0xafb00134  sw          $s0, 0x134($sp)
    ctx->pc = 0x2468ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 16));
    // 0x2468f0: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x2468f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    // 0x2468f4: 0x27be0070  addiu       $fp, $sp, 0x70
    ctx->pc = 0x2468f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2468f8: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x2468f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2468fc: 0x27b70090  addiu       $s7, $sp, 0x90
    ctx->pc = 0x2468fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x246900: 0xafa2013c  sw          $v0, 0x13C($sp)
    ctx->pc = 0x246900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
    // 0x246904: 0x27b600b0  addiu       $s6, $sp, 0xB0
    ctx->pc = 0x246904u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x246908: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x246908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x24690c: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x24690cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_246910:
    // 0x246910: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x246910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x246914: 0x27a60124  addiu       $a2, $sp, 0x124
    ctx->pc = 0x246914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x246918: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x246918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24691c: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x24691cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x246920: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x246920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x246924: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x246924u;
    SET_GPR_U32(ctx, 31, 0x24692Cu);
    ctx->pc = 0x246928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246924u;
    // 0x246928: 0x2445f940  addiu       $a1, $v0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x246924u, 0x24692Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24692Cu;
label_24692c:
    // 0x24692c: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x24692cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x246930: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x246930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x246934: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x246934u;
    SET_GPR_U32(ctx, 31, 0x24693Cu);
    ctx->pc = 0x246938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246934u;
    // 0x246938: 0x8fa50138  lw          $a1, 0x138($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x246934u, 0x24693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24693Cu;
label_24693c:
    // 0x24693c: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x24693cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x246940: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x246940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x246944: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x246944u;
    SET_GPR_U32(ctx, 31, 0x24694Cu);
    ctx->pc = 0x246948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246944u;
    // 0x246948: 0x8fa5013c  lw          $a1, 0x13C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x246944u, 0x24694Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24694Cu;
label_24694c:
    // 0x24694c: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x24694cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x246950: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x246950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246954: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x246954u;
    SET_GPR_U32(ctx, 31, 0x24695Cu);
    ctx->pc = 0x246958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246954u;
    // 0x246958: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x246954u, 0x24695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24695Cu;
label_24695c:
    // 0x24695c: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x24695cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x246960: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x246960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246964: 0xc1b8236  jal         func_6E08D8
    ctx->pc = 0x246964u;
    SET_GPR_U32(ctx, 31, 0x24696Cu);
    ctx->pc = 0x246968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246964u;
    // 0x246968: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E08D8u, 0x246964u, 0x24696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24696Cu;
label_24696c:
    // 0x24696c: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x24696cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x246970: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x246970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246974: 0xc1b85ac  jal         func_6E16B0
    ctx->pc = 0x246974u;
    SET_GPR_U32(ctx, 31, 0x24697Cu);
    ctx->pc = 0x246978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246974u;
    // 0x246978: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E16B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16B0u, 0x246974u, 0x24697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24697Cu;
label_24697c:
    // 0x24697c: 0x8f87e2d8  lw          $a3, -0x1D28($gp)
    ctx->pc = 0x24697cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959832)));
    // 0x246980: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x246980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x246984: 0x8fa80138  lw          $t0, 0x138($sp)
    ctx->pc = 0x246984u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x246988: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x246988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x24698c: 0x8fa9013c  lw          $t1, 0x13C($sp)
    ctx->pc = 0x24698cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x246990: 0x2446f988  addiu       $a2, $v0, -0x678
    ctx->pc = 0x246990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965640));
    // 0x246994: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x246994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x246998: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x246998u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x24699c: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x24699cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469a0: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x2469a0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469a4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2469A4u;
    SET_GPR_U32(ctx, 31, 0x2469ACu);
    ctx->pc = 0x2469A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2469A4u;
    // 0x2469a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2469A4u, 0x2469ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2469ACu;
label_2469ac:
    // 0x2469ac: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2469ACu;
    SET_GPR_U32(ctx, 31, 0x2469B4u);
    ctx->pc = 0x2469B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2469ACu;
    // 0x2469b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2469ACu, 0x2469B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2469B4u;
label_2469b4:
    // 0x2469b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2469b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469b8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2469B8u;
    SET_GPR_U32(ctx, 31, 0x2469C0u);
    ctx->pc = 0x2469BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2469B8u;
    // 0x2469bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2469B8u, 0x2469C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2469C0u;
label_2469c0:
    // 0x2469c0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2469c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2469c4: 0x213802b  sltu        $s0, $s0, $s3
    ctx->pc = 0x2469c4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2469c8: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2469C8u;
    {
        const bool branch_taken_0x2469c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2469CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2469C8u;
        // 0x2469cc: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2469c8) {
            ctx->pc = 0x246A14u;
            goto label_246a14;
        }
    }
    ctx->pc = 0x2469D0u;
    // 0x2469d0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2469d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2469d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2469d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469dc: 0x2446ba58  addiu       $a2, $v0, -0x45A8
    ctx->pc = 0x2469dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949464));
    // 0x2469e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2469E0u;
    SET_GPR_U32(ctx, 31, 0x2469E8u);
    ctx->pc = 0x2469E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2469E0u;
    // 0x2469e4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2469E0u, 0x2469E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2469E8u;
label_2469e8:
    // 0x2469e8: 0x2b4001a  div         $zero, $s5, $s4
    ctx->pc = 0x2469e8u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 21);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2469ec: 0x8f82e2d8  lw          $v0, -0x1D28($gp)
    ctx->pc = 0x2469ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959832)));
    // 0x2469f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2469f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2469f4: 0xaf82e2d8  sw          $v0, -0x1D28($gp)
    ctx->pc = 0x2469f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959832), GPR_U32(ctx, 2));
    // 0x2469f8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2469f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469fc: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2469FCu;
    {
        const bool branch_taken_0x2469fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2469fc) {
            ctx->pc = 0x246A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2469FCu;
            // 0x246a00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x246A04u;
            goto label_246a04;
        }
    }
    ctx->pc = 0x246A04u;
label_246a04:
    // 0x246a04: 0x1810  mfhi        $v1
    ctx->pc = 0x246a04u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x246a08: 0x68102a  slt         $v0, $v1, $t0
    ctx->pc = 0x246a08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x246a0c: 0x1040ffc0  beqz        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x246A0Cu;
    {
        const bool branch_taken_0x246a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x246A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A0Cu;
        // 0x246a10: 0x8fa20134  lw          $v0, 0x134($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246a0c) {
            ctx->pc = 0x246910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_246910;
        }
    }
    ctx->pc = 0x246A14u;
label_246a14:
    // 0x246a14: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x246a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_246a18:
    // 0x246a18: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x246a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x246a1c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x246a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x246a20: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x246a20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x246a24: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x246a24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x246a28: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x246a28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x246a2c: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x246a2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x246a30: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x246a30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x246a34: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x246a34u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x246a38: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x246a38u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x246a3c: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x246a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x246a40: 0x3e00008  jr          $ra
    ctx->pc = 0x246A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246A40u;
        // 0x246a44: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246A48u;
}
