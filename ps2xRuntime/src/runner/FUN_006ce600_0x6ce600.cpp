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

// Function: FUN_006ce600
// Address: 0x6ce600 - 0x6ce738
void FUN_006ce600_0x6ce600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ce600_0x6ce600");
#endif

    switch (ctx->pc) {
        case 0x6ce654u: goto label_6ce654;
        case 0x6ce664u: goto label_6ce664;
        case 0x6ce67cu: goto label_6ce67c;
        case 0x6ce698u: goto label_6ce698;
        case 0x6ce6b0u: goto label_6ce6b0;
        case 0x6ce6c8u: goto label_6ce6c8;
        case 0x6ce6e8u: goto label_6ce6e8;
        case 0x6ce6f8u: goto label_6ce6f8;
        case 0x6ce708u: goto label_6ce708;
        default: break;
    }

    ctx->pc = 0x6ce600u;

    // 0x6ce600: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6ce600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6ce604: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6ce604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6ce608: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6ce608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6ce60c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ce60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce610: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6ce610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6ce614: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6ce614u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce618: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6ce618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6ce61c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ce61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce620: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6ce620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6ce624: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6ce624u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce628: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6ce628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6ce62c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6ce62cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce630: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6ce630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6ce634: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x6ce634u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce638: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6ce638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6ce63c: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x6ce63cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce640: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6ce640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6ce644: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x6ce644u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce648: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ce648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ce64c: 0xc1c6432  jal         func_7190C8
    ctx->pc = 0x6CE64Cu;
    SET_GPR_U32(ctx, 31, 0x6CE654u);
    ctx->pc = 0x6CE650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE64Cu;
    // 0x6ce650: 0x160f02d  daddu       $fp, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7190C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7190C8u, 0x6CE64Cu, 0x6CE654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE654u;
label_6ce654:
    // 0x6ce654: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ce654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce658: 0x93a50000  lbu         $a1, 0x0($sp)
    ctx->pc = 0x6ce658u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce65c: 0xc1c62fc  jal         func_718BF0
    ctx->pc = 0x6CE65Cu;
    SET_GPR_U32(ctx, 31, 0x6CE664u);
    ctx->pc = 0x6CE660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE65Cu;
    // 0x6ce660: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718BF0u, 0x6CE65Cu, 0x6CE664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE664u;
label_6ce664:
    // 0x6ce664: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6ce664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ce668: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6CE668u;
    {
        const bool branch_taken_0x6ce668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE668u;
        // 0x6ce66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce668) {
            ctx->pc = 0x6CE6D0u;
            goto label_6ce6d0;
        }
    }
    ctx->pc = 0x6CE670u;
    // 0x6ce670: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ce670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce674: 0xc1c644a  jal         func_719128
    ctx->pc = 0x6CE674u;
    SET_GPR_U32(ctx, 31, 0x6CE67Cu);
    ctx->pc = 0x6CE678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE674u;
    // 0x6ce678: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719128u, 0x6CE674u, 0x6CE67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE67Cu;
label_6ce67c:
    // 0x6ce67c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ce67cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce680: 0x93a80000  lbu         $t0, 0x0($sp)
    ctx->pc = 0x6ce680u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce684: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6ce684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce688: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6ce688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce68c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6ce68cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce690: 0xc1c6310  jal         func_718C40
    ctx->pc = 0x6CE690u;
    SET_GPR_U32(ctx, 31, 0x6CE698u);
    ctx->pc = 0x6CE694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE690u;
    // 0x6ce694: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718C40u, 0x6CE690u, 0x6CE698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE698u;
label_6ce698:
    // 0x6ce698: 0x93a80000  lbu         $t0, 0x0($sp)
    ctx->pc = 0x6ce698u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce69c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6ce69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce6a0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6ce6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce6a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6ce6a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce6a8: 0xc1c6330  jal         func_718CC0
    ctx->pc = 0x6CE6A8u;
    SET_GPR_U32(ctx, 31, 0x6CE6B0u);
    ctx->pc = 0x6CE6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE6A8u;
    // 0x6ce6ac: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718CC0u, 0x6CE6A8u, 0x6CE6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE6B0u;
label_6ce6b0:
    // 0x6ce6b0: 0x93a80000  lbu         $t0, 0x0($sp)
    ctx->pc = 0x6ce6b0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce6b4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6ce6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce6b8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x6ce6b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce6bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6ce6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce6c0: 0xc1c6350  jal         func_718D40
    ctx->pc = 0x6CE6C0u;
    SET_GPR_U32(ctx, 31, 0x6CE6C8u);
    ctx->pc = 0x6CE6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE6C0u;
    // 0x6ce6c4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718D40u, 0x6CE6C0u, 0x6CE6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE6C8u;
label_6ce6c8:
    // 0x6ce6c8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6CE6C8u;
    {
        const bool branch_taken_0x6ce6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE6C8u;
        // 0x6ce6cc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce6c8) {
            ctx->pc = 0x6CE70Cu;
            goto label_6ce70c;
        }
    }
    ctx->pc = 0x6CE6D0u;
label_6ce6d0:
    // 0x6ce6d0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6ce6d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6ce6d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6ce6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce6d8: 0x26109628  addiu       $s0, $s0, -0x69D8
    ctx->pc = 0x6ce6d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940200));
    // 0x6ce6dc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6ce6dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce6e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CE6E0u;
    SET_GPR_U32(ctx, 31, 0x6CE6E8u);
    ctx->pc = 0x6CE6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE6E0u;
    // 0x6ce6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CE6E0u, 0x6CE6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE6E8u;
label_6ce6e8:
    // 0x6ce6e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6ce6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce6ec: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6ce6ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce6f0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CE6F0u;
    SET_GPR_U32(ctx, 31, 0x6CE6F8u);
    ctx->pc = 0x6CE6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE6F0u;
    // 0x6ce6f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CE6F0u, 0x6CE6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE6F8u;
label_6ce6f8:
    // 0x6ce6f8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6ce6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce6fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ce6fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce700: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CE700u;
    SET_GPR_U32(ctx, 31, 0x6CE708u);
    ctx->pc = 0x6CE704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE700u;
    // 0x6ce704: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CE700u, 0x6CE708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE708u;
label_6ce708:
    // 0x6ce708: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6ce708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_6ce70c:
    // 0x6ce70c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6ce70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ce710: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6ce710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ce714: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6ce714u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ce718: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6ce718u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ce71c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6ce71cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ce720: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6ce720u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ce724: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6ce724u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ce728: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6ce728u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ce72c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ce72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ce730: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE730u;
        // 0x6ce734: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE738u;
}
