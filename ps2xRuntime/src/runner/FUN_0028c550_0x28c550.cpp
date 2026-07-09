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

// Function: FUN_0028c550
// Address: 0x28c550 - 0x28c770
void FUN_0028c550_0x28c550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028c550_0x28c550");
#endif

    switch (ctx->pc) {
        case 0x28c588u: goto label_28c588;
        case 0x28c594u: goto label_28c594;
        case 0x28c59cu: goto label_28c59c;
        case 0x28c5a8u: goto label_28c5a8;
        case 0x28c5e0u: goto label_28c5e0;
        case 0x28c600u: goto label_28c600;
        case 0x28c608u: goto label_28c608;
        case 0x28c624u: goto label_28c624;
        case 0x28c640u: goto label_28c640;
        case 0x28c678u: goto label_28c678;
        case 0x28c6a0u: goto label_28c6a0;
        case 0x28c6dcu: goto label_28c6dc;
        case 0x28c710u: goto label_28c710;
        case 0x28c72cu: goto label_28c72c;
        default: break;
    }

    ctx->pc = 0x28c550u;

    // 0x28c550: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x28c550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x28c554: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28c554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28c558: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x28c558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x28c55c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x28c55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x28c560: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x28c560u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28c564: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x28c564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x28c568: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x28c568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x28c56c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x28c56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x28c570: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x28c570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x28c574: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x28c574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x28c578: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x28c578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x28c57c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x28c57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x28c580: 0xc0a34fe  jal         func_28D3F8
    ctx->pc = 0x28C580u;
    SET_GPR_U32(ctx, 31, 0x28C588u);
    ctx->pc = 0x28C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C580u;
    // 0x28c584: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D3F8u, 0x28C580u, 0x28C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C588u;
label_28c588:
    // 0x28c588: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28c588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c58c: 0xc0754a6  jal         func_1D5298
    ctx->pc = 0x28C58Cu;
    SET_GPR_U32(ctx, 31, 0x28C594u);
    ctx->pc = 0x28C590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C58Cu;
    // 0x28c590: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5298u, 0x28C58Cu, 0x28C594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C594u;
label_28c594:
    // 0x28c594: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x28C594u;
    SET_GPR_U32(ctx, 31, 0x28C59Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x28C594u, 0x28C59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C59Cu;
label_28c59c:
    // 0x28c59c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x28c59cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c5a0: 0xc078476  jal         func_1E11D8
    ctx->pc = 0x28C5A0u;
    SET_GPR_U32(ctx, 31, 0x28C5A8u);
    ctx->pc = 0x28C5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C5A0u;
    // 0x28c5a4: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E11D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E11D8u, 0x28C5A0u, 0x28C5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C5A8u;
label_28c5a8:
    // 0x28c5a8: 0x16000067  bnez        $s0, . + 4 + (0x67 << 2)
    ctx->pc = 0x28C5A8u;
    {
        const bool branch_taken_0x28c5a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x28C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C5A8u;
        // 0x28c5ac: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c5a8) {
            ctx->pc = 0x28C748u;
            goto label_28c748;
        }
    }
    ctx->pc = 0x28C5B0u;
    // 0x28c5b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x28c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28c5b4: 0x93a40046  lbu         $a0, 0x46($sp)
    ctx->pc = 0x28c5b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 70)));
    // 0x28c5b8: 0x9043cfe0  lbu         $v1, -0x3020($v0)
    ctx->pc = 0x28c5b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90CFE0u));
    // 0x28c5bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x28c5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c5c0: 0x10800025  beqz        $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x28C5C0u;
    {
        const bool branch_taken_0x28c5c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C5C0u;
        // 0x28c5c4: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c5c0) {
            ctx->pc = 0x28C658u;
            goto label_28c658;
        }
    }
    ctx->pc = 0x28C5C8u;
    // 0x28c5c8: 0x3c170016  lui         $s7, 0x16
    ctx->pc = 0x28c5c8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)22 << 16));
    // 0x28c5cc: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x28c5ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28c5d0: 0x27b4002c  addiu       $s4, $sp, 0x2C
    ctx->pc = 0x28c5d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x28c5d4: 0x3c160016  lui         $s6, 0x16
    ctx->pc = 0x28c5d4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
    // 0x28c5d8: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x28c5d8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x28c5dc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x28c5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_28c5e0:
    // 0x28c5e0: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x28c5e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x28c5e4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x28c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x28c5e8: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x28c5e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x28c5ec: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x28c5ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28c5f0: 0x26e56208  addiu       $a1, $s7, 0x6208
    ctx->pc = 0x28c5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 25096));
    // 0x28c5f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x28c5f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c5f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28C5F8u;
    SET_GPR_U32(ctx, 31, 0x28C600u);
    ctx->pc = 0x28C5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C5F8u;
    // 0x28c5fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28C5F8u, 0x28C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C600u;
label_28c600:
    // 0x28c600: 0xc0a3276  jal         func_28C9D8
    ctx->pc = 0x28C600u;
    SET_GPR_U32(ctx, 31, 0x28C608u);
    ctx->pc = 0x28C604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C600u;
    // 0x28c604: 0x97a40064  lhu         $a0, 0x64($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C9D8u, 0x28C600u, 0x28C608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C608u;
label_28c608:
    // 0x28c608: 0x8fa90068  lw          $t1, 0x68($sp)
    ctx->pc = 0x28c608u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x28c60c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x28c60cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c610: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28c610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c614: 0x26c56268  addiu       $a1, $s6, 0x6268
    ctx->pc = 0x28c614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 25192));
    // 0x28c618: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28c618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c61c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28C61Cu;
    SET_GPR_U32(ctx, 31, 0x28C624u);
    ctx->pc = 0x28C620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C61Cu;
    // 0x28c620: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28C61Cu, 0x28C624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C624u;
label_28c624:
    // 0x28c624: 0x93a30046  lbu         $v1, 0x46($sp)
    ctx->pc = 0x28c624u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 70)));
    // 0x28c628: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x28c628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28c62c: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x28c62cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x28c630: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28C630u;
    {
        const bool branch_taken_0x28c630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C630u;
        // 0x28c634: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c630) {
            ctx->pc = 0x28C640u;
            goto label_28c640;
        }
    }
    ctx->pc = 0x28C638u;
    // 0x28c638: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x28C638u;
    SET_GPR_U32(ctx, 31, 0x28C640u);
    ctx->pc = 0x28C63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C638u;
    // 0x28c63c: 0x26a5cff0  addiu       $a1, $s5, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x28C638u, 0x28C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C640u;
label_28c640:
    // 0x28c640: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x28c640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x28c644: 0x93a20046  lbu         $v0, 0x46($sp)
    ctx->pc = 0x28c644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 70)));
    // 0x28c648: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x28c648u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x28c64c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x28c64cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28c650: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x28C650u;
    {
        const bool branch_taken_0x28c650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C650u;
        // 0x28c654: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c650) {
            ctx->pc = 0x28C5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28c5e0;
        }
    }
    ctx->pc = 0x28C658u;
label_28c658:
    // 0x28c658: 0x93a20046  lbu         $v0, 0x46($sp)
    ctx->pc = 0x28c658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 70)));
    // 0x28c65c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28C65Cu;
    {
        const bool branch_taken_0x28c65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C65Cu;
        // 0x28c660: 0x93a20047  lbu         $v0, 0x47($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 71)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c65c) {
            ctx->pc = 0x28C678u;
            goto label_28c678;
        }
    }
    ctx->pc = 0x28C664u;
    // 0x28c664: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28C664u;
    {
        const bool branch_taken_0x28c664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C664u;
        // 0x28c668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c664) {
            ctx->pc = 0x28C67Cu;
            goto label_28c67c;
        }
    }
    ctx->pc = 0x28C66Cu;
    // 0x28c66c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28c66cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28c670: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x28C670u;
    SET_GPR_U32(ctx, 31, 0x28C678u);
    ctx->pc = 0x28C674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C670u;
    // 0x28c674: 0x24a5cff0  addiu       $a1, $a1, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x28C670u, 0x28C678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C678u;
label_28c678:
    // 0x28c678: 0x93a20047  lbu         $v0, 0x47($sp)
    ctx->pc = 0x28c678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 71)));
label_28c67c:
    // 0x28c67c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x28C67Cu;
    {
        const bool branch_taken_0x28c67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C67Cu;
        // 0x28c680: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c67c) {
            ctx->pc = 0x28C744u;
            goto label_28c744;
        }
    }
    ctx->pc = 0x28C684u;
    // 0x28c684: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x28c684u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c688: 0x3c160016  lui         $s6, 0x16
    ctx->pc = 0x28c688u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
    // 0x28c68c: 0x27b30038  addiu       $s3, $sp, 0x38
    ctx->pc = 0x28c68cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x28c690: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x28c690u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x28c694: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x28c694u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    // 0x28c698: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x28c698u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28c69c: 0x0  nop
    ctx->pc = 0x28c69cu;
    // NOP
label_28c6a0:
    // 0x28c6a0: 0x14570010  bne         $v0, $s7, . + 4 + (0x10 << 2)
    ctx->pc = 0x28C6A0u;
    {
        const bool branch_taken_0x28c6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x28C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C6A0u;
        // 0x28c6a4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c6a0) {
            ctx->pc = 0x28C6E4u;
            goto label_28c6e4;
        }
    }
    ctx->pc = 0x28C6A8u;
    // 0x28c6a8: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28C6A8u;
    {
        const bool branch_taken_0x28c6a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c6a8) {
            ctx->pc = 0x28C6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28C6A8u;
            // 0x28c6ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28C6B0u;
            goto label_28c6b0;
        }
    }
    ctx->pc = 0x28C6B0u;
label_28c6b0:
    // 0x28c6b0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x28c6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x28c6b4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x28c6b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28c6b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28c6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c6bc: 0x26c56130  addiu       $a1, $s6, 0x6130
    ctx->pc = 0x28c6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 24880));
    // 0x28c6c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28c6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c6c4: 0xf2001b  divu        $zero, $a3, $s2
    ctx->pc = 0x28c6c4u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x28c6c8: 0x3812  mflo        $a3
    ctx->pc = 0x28c6c8u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x28c6cc: 0x4010  mfhi        $t0
    ctx->pc = 0x28c6ccu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x28c6d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x28c6d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x28c6d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28C6D4u;
    SET_GPR_U32(ctx, 31, 0x28C6DCu);
    ctx->pc = 0x28C6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C6D4u;
    // 0x28c6d8: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28C6D4u, 0x28C6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C6DCu;
label_28c6dc:
    // 0x28c6dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28C6DCu;
    {
        const bool branch_taken_0x28c6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C6DCu;
        // 0x28c6e0: 0x93a20047  lbu         $v0, 0x47($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 71)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c6dc) {
            ctx->pc = 0x28C714u;
            goto label_28c714;
        }
    }
    ctx->pc = 0x28C6E4u;
label_28c6e4:
    // 0x28c6e4: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x28C6E4u;
    {
        const bool branch_taken_0x28c6e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c6e4) {
            ctx->pc = 0x28C6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28C6E4u;
            // 0x28c6e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28C6ECu;
            goto label_28c6ec;
        }
    }
    ctx->pc = 0x28C6ECu;
label_28c6ec:
    // 0x28c6ec: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x28c6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x28c6f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28c6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c6f4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x28c6f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28c6f8: 0x26a5cff8  addiu       $a1, $s5, -0x3008
    ctx->pc = 0x28c6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294955000));
    // 0x28c6fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28c6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c700: 0xf2001b  divu        $zero, $a3, $s2
    ctx->pc = 0x28c700u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x28c704: 0x3812  mflo        $a3
    ctx->pc = 0x28c704u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x28c708: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28C708u;
    SET_GPR_U32(ctx, 31, 0x28C710u);
    ctx->pc = 0x28C70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C708u;
    // 0x28c70c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28C708u, 0x28C710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C710u;
label_28c710:
    // 0x28c710: 0x93a20047  lbu         $v0, 0x47($sp)
    ctx->pc = 0x28c710u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 71)));
label_28c714:
    // 0x28c714: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x28c714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x28c718: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x28c718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x28c71c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28C71Cu;
    {
        const bool branch_taken_0x28c71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C71Cu;
        // 0x28c720: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c71c) {
            ctx->pc = 0x28C72Cu;
            goto label_28c72c;
        }
    }
    ctx->pc = 0x28C724u;
    // 0x28c724: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x28C724u;
    SET_GPR_U32(ctx, 31, 0x28C72Cu);
    ctx->pc = 0x28C728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C724u;
    // 0x28c728: 0x2685cff0  addiu       $a1, $s4, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x28C724u, 0x28C72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C72Cu;
label_28c72c:
    // 0x28c72c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x28c72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x28c730: 0x93a20047  lbu         $v0, 0x47($sp)
    ctx->pc = 0x28c730u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 71)));
    // 0x28c734: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x28c734u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x28c738: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x28c738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28c73c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x28C73Cu;
    {
        const bool branch_taken_0x28c73c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C73Cu;
        // 0x28c740: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c73c) {
            ctx->pc = 0x28C6A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28c6a0;
        }
    }
    ctx->pc = 0x28C744u;
label_28c744:
    // 0x28c744: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x28c744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_28c748:
    // 0x28c748: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x28c748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x28c74c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x28c74cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x28c750: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x28c750u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x28c754: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x28c754u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x28c758: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x28c758u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28c75c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x28c75cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x28c760: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x28c760u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28c764: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x28c764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28c768: 0x3e00008  jr          $ra
    ctx->pc = 0x28C768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C768u;
        // 0x28c76c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C770u;
}
