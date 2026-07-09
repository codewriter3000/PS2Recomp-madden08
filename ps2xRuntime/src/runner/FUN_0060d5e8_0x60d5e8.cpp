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

// Function: FUN_0060d5e8
// Address: 0x60d5e8 - 0x60da18
void FUN_0060d5e8_0x60d5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060d5e8_0x60d5e8");
#endif

    switch (ctx->pc) {
        case 0x60d61cu: goto label_60d61c;
        case 0x60d624u: goto label_60d624;
        case 0x60d644u: goto label_60d644;
        case 0x60d664u: goto label_60d664;
        case 0x60d688u: goto label_60d688;
        case 0x60d698u: goto label_60d698;
        case 0x60d6a8u: goto label_60d6a8;
        case 0x60d6c8u: goto label_60d6c8;
        case 0x60d6ecu: goto label_60d6ec;
        case 0x60d704u: goto label_60d704;
        case 0x60d718u: goto label_60d718;
        case 0x60d720u: goto label_60d720;
        case 0x60d76cu: goto label_60d76c;
        case 0x60d778u: goto label_60d778;
        case 0x60d7d8u: goto label_60d7d8;
        case 0x60d7e0u: goto label_60d7e0;
        case 0x60d7f0u: goto label_60d7f0;
        case 0x60d808u: goto label_60d808;
        case 0x60d830u: goto label_60d830;
        case 0x60d840u: goto label_60d840;
        case 0x60d878u: goto label_60d878;
        case 0x60d880u: goto label_60d880;
        case 0x60d8b8u: goto label_60d8b8;
        case 0x60d8c0u: goto label_60d8c0;
        case 0x60d8e4u: goto label_60d8e4;
        case 0x60d8f4u: goto label_60d8f4;
        case 0x60d920u: goto label_60d920;
        case 0x60d940u: goto label_60d940;
        case 0x60d95cu: goto label_60d95c;
        case 0x60d9a8u: goto label_60d9a8;
        case 0x60d9bcu: goto label_60d9bc;
        case 0x60d9ccu: goto label_60d9cc;
        case 0x60d9dcu: goto label_60d9dc;
        default: break;
    }

    ctx->pc = 0x60d5e8u;

    // 0x60d5e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x60d5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x60d5ec: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x60d5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x60d5f0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x60d5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x60d5f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x60d5f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d5f8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x60d5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x60d5fc: 0x30b600ff  andi        $s6, $a1, 0xFF
    ctx->pc = 0x60d5fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x60d600: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x60d600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x60d604: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x60d604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x60d608: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x60d608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x60d60c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x60d60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x60d610: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60d610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60d614: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x60D614u;
    SET_GPR_U32(ctx, 31, 0x60D61Cu);
    ctx->pc = 0x60D618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D614u;
    // 0x60d618: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x60D614u, 0x60D61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D61Cu;
label_60d61c:
    // 0x60d61c: 0xc147480  jal         func_51D200
    ctx->pc = 0x60D61Cu;
    SET_GPR_U32(ctx, 31, 0x60D624u);
    ctx->pc = 0x60D620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D61Cu;
    // 0x60d620: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x60D61Cu, 0x60D624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D624u;
label_60d624:
    // 0x60d624: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60d624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d628: 0x120000c9  beqz        $s0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x60D628u;
    {
        const bool branch_taken_0x60d628 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D628u;
        // 0x60d62c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d628) {
            ctx->pc = 0x60D950u;
            goto label_60d950;
        }
    }
    ctx->pc = 0x60D630u;
    // 0x60d630: 0x92110000  lbu         $s1, 0x0($s0)
    ctx->pc = 0x60d630u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x60d634: 0x162200ee  bne         $s1, $v0, . + 4 + (0xEE << 2)
    ctx->pc = 0x60D634u;
    {
        const bool branch_taken_0x60d634 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x60D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D634u;
        // 0x60d638: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d634) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D63Cu;
    // 0x60d63c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x60D63Cu;
    SET_GPR_U32(ctx, 31, 0x60D644u);
    ctx->pc = 0x60D640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D63Cu;
    // 0x60d640: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x60D63Cu, 0x60D644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D644u;
label_60d644:
    // 0x60d644: 0x105100ea  beq         $v0, $s1, . + 4 + (0xEA << 2)
    ctx->pc = 0x60D644u;
    {
        const bool branch_taken_0x60d644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x60D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D644u;
        // 0x60d648: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d644) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D64Cu;
    // 0x60d64c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x60d64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x60d650: 0x90520000  lbu         $s2, 0x0($v0)
    ctx->pc = 0x60d650u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60d654: 0x16510005  bne         $s2, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x60D654u;
    {
        const bool branch_taken_0x60d654 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x60D658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D654u;
        // 0x60d658: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d654) {
            ctx->pc = 0x60D66Cu;
            goto label_60d66c;
        }
    }
    ctx->pc = 0x60D65Cu;
    // 0x60d65c: 0xc1445a4  jal         func_511690
    ctx->pc = 0x60D65Cu;
    SET_GPR_U32(ctx, 31, 0x60D664u);
    ctx->pc = 0x60D660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D65Cu;
    // 0x60d660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511690u, 0x60D65Cu, 0x60D664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D664u;
label_60d664:
    // 0x60d664: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x60d664u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d668: 0x242180a  movz        $v1, $s2, $v0
    ctx->pc = 0x60d668u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
label_60d66c:
    // 0x60d66c: 0x14600064  bnez        $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x60D66Cu;
    {
        const bool branch_taken_0x60d66c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x60d66c) {
            ctx->pc = 0x60D800u;
            goto label_60d800;
        }
    }
    ctx->pc = 0x60D674u;
    // 0x60d674: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x60d674u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x60d678: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x60D678u;
    {
        const bool branch_taken_0x60d678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d678) {
            ctx->pc = 0x60D67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60D678u;
            // 0x60d67c: 0x9202000d  lbu         $v0, 0xD($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60D6B4u;
            goto label_60d6b4;
        }
    }
    ctx->pc = 0x60D680u;
    // 0x60d680: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x60D680u;
    SET_GPR_U32(ctx, 31, 0x60D688u);
    ctx->pc = 0x60D684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D680u;
    // 0x60d684: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x60D680u, 0x60D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D688u;
label_60d688:
    // 0x60d688: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x60D688u;
    {
        const bool branch_taken_0x60d688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60d688) {
            ctx->pc = 0x60D68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60D688u;
            // 0x60d68c: 0x9202000d  lbu         $v0, 0xD($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60D6B4u;
            goto label_60d6b4;
        }
    }
    ctx->pc = 0x60D690u;
    // 0x60d690: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x60D690u;
    SET_GPR_U32(ctx, 31, 0x60D698u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x60D690u, 0x60D698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D698u;
label_60d698:
    // 0x60d698: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x60D698u;
    {
        const bool branch_taken_0x60d698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60d698) {
            ctx->pc = 0x60D69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60D698u;
            // 0x60d69c: 0x9202000d  lbu         $v0, 0xD($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60D6B4u;
            goto label_60d6b4;
        }
    }
    ctx->pc = 0x60D6A0u;
    // 0x60d6a0: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x60D6A0u;
    SET_GPR_U32(ctx, 31, 0x60D6A8u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x60D6A0u, 0x60D6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D6A8u;
label_60d6a8:
    // 0x60d6a8: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x60D6A8u;
    {
        const bool branch_taken_0x60d6a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d6a8) {
            ctx->pc = 0x60D800u;
            goto label_60d800;
        }
    }
    ctx->pc = 0x60D6B0u;
    // 0x60d6b0: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x60d6b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_60d6b4:
    // 0x60d6b4: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x60d6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x60d6b8: 0x144000cd  bnez        $v0, . + 4 + (0xCD << 2)
    ctx->pc = 0x60D6B8u;
    {
        const bool branch_taken_0x60d6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60D6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D6B8u;
        // 0x60d6bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d6b8) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D6C0u;
    // 0x60d6c0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x60D6C0u;
    SET_GPR_U32(ctx, 31, 0x60D6C8u);
    ctx->pc = 0x60D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D6C0u;
    // 0x60d6c4: 0x26640404  addiu       $a0, $s3, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x60D6C0u, 0x60D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D6C8u;
label_60d6c8:
    // 0x60d6c8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x60D6C8u;
    {
        const bool branch_taken_0x60d6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d6c8) {
            ctx->pc = 0x60D770u;
            goto label_60d770;
        }
    }
    ctx->pc = 0x60D6D0u;
    // 0x60d6d0: 0x8c420414  lw          $v0, 0x414($v0)
    ctx->pc = 0x60d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1044)));
    // 0x60d6d4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x60d6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x60d6d8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x60d6d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x60d6dc: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x60D6DCu;
    {
        const bool branch_taken_0x60d6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d6dc) {
            ctx->pc = 0x60D770u;
            goto label_60d770;
        }
    }
    ctx->pc = 0x60D6E4u;
    // 0x60d6e4: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x60D6E4u;
    SET_GPR_U32(ctx, 31, 0x60D6ECu);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x60D6E4u, 0x60D6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D6ECu;
label_60d6ec:
    // 0x60d6ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60D6ECu;
    {
        const bool branch_taken_0x60d6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D6ECu;
        // 0x60d6f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d6ec) {
            ctx->pc = 0x60D710u;
            goto label_60d710;
        }
    }
    ctx->pc = 0x60D6F4u;
    // 0x60d6f4: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x60d6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x60d6f8: 0x24060054  addiu       $a2, $zero, 0x54
    ctx->pc = 0x60d6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x60d6fc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x60D6FCu;
    SET_GPR_U32(ctx, 31, 0x60D704u);
    ctx->pc = 0x60D700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D6FCu;
    // 0x60d700: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x60D6FCu, 0x60D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D704u;
label_60d704:
    // 0x60d704: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x60d704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x60d708: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x60D708u;
    {
        const bool branch_taken_0x60d708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x60d708) {
            ctx->pc = 0x60D770u;
            goto label_60d770;
        }
    }
    ctx->pc = 0x60D710u;
label_60d710:
    // 0x60d710: 0xc1868b2  jal         func_61A2C8
    ctx->pc = 0x60D710u;
    SET_GPR_U32(ctx, 31, 0x60D718u);
    ctx->pc = 0x60D714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D710u;
    // 0x60d714: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A2C8u, 0x60D710u, 0x60D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D718u;
label_60d718:
    // 0x60d718: 0xc18a838  jal         func_62A0E0
    ctx->pc = 0x60D718u;
    SET_GPR_U32(ctx, 31, 0x60D720u);
    ctx->pc = 0x60D71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D718u;
    // 0x60d71c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E0u, 0x60D718u, 0x60D720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D720u;
label_60d720:
    // 0x60d720: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x60d720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d724: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x60d724u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x60d728: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x60d728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x60d72c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x60d72cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x60d730: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x60D730u;
    {
        const bool branch_taken_0x60d730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x60d730) {
            ctx->pc = 0x60D770u;
            goto label_60d770;
        }
    }
    ctx->pc = 0x60D738u;
    // 0x60d738: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x60d738u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x60d73c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x60D73Cu;
    {
        const bool branch_taken_0x60d73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60D740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D73Cu;
        // 0x60d740: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d73c) {
            ctx->pc = 0x60D770u;
            goto label_60d770;
        }
    }
    ctx->pc = 0x60D744u;
    // 0x60d744: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x60d744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x60d748: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x60d748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60d74c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x60d74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x60d750: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x60d750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60d754: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60D754u;
    {
        const bool branch_taken_0x60d754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x60d754) {
            ctx->pc = 0x60D764u;
            goto label_60d764;
        }
    }
    ctx->pc = 0x60D75Cu;
    // 0x60d75c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60D75Cu;
    {
        const bool branch_taken_0x60d75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60d75c) {
            ctx->pc = 0x60D770u;
            goto label_60d770;
        }
    }
    ctx->pc = 0x60D764u;
label_60d764:
    // 0x60d764: 0xc181624  jal         func_605890
    ctx->pc = 0x60D764u;
    SET_GPR_U32(ctx, 31, 0x60D76Cu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x60D764u, 0x60D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D76Cu;
label_60d76c:
    // 0x60d76c: 0x202a82b  sltu        $s5, $s0, $v0
    ctx->pc = 0x60d76cu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_60d770:
    // 0x60d770: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60D770u;
    SET_GPR_U32(ctx, 31, 0x60D778u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60D770u, 0x60D778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D778u;
label_60d778:
    // 0x60d778: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60d778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60d77c: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x60d77cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x60d780: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60d780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60d784: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60d784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60d788: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x60d788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x60d78c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x60d78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x60d790: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x60d790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x60d794: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x60d794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x60d798: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x60d798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x60d79c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x60d79cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60d7a0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x60d7a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60d7a4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x60d7a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x60d7a8: 0x1444001d  bne         $v0, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x60D7A8u;
    {
        const bool branch_taken_0x60d7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x60D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D7A8u;
        // 0x60d7ac: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d7a8) {
            ctx->pc = 0x60D820u;
            goto label_60d820;
        }
    }
    ctx->pc = 0x60D7B0u;
    // 0x60d7b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60d7b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60d7b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60d7b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60d7b8: 0xc66201b4  lwc1        $f2, 0x1B4($s3)
    ctx->pc = 0x60d7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60d7bc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60d7bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60d7c0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x60d7c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60d7c4: 0x0  nop
    ctx->pc = 0x60d7c4u;
    // NOP
    // 0x60d7c8: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x60D7C8u;
    {
        const bool branch_taken_0x60d7c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60d7c8) {
            ctx->pc = 0x60D820u;
            goto label_60d820;
        }
    }
    ctx->pc = 0x60D7D0u;
    // 0x60d7d0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x60D7D0u;
    SET_GPR_U32(ctx, 31, 0x60D7D8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x60D7D0u, 0x60D7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D7D8u;
label_60d7d8:
    // 0x60d7d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60D7D8u;
    {
        const bool branch_taken_0x60d7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d7d8) {
            ctx->pc = 0x60D7E8u;
            goto label_60d7e8;
        }
    }
    ctx->pc = 0x60D7E0u;
label_60d7e0:
    // 0x60d7e0: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x60D7E0u;
    {
        const bool branch_taken_0x60d7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D7E0u;
        // 0x60d7e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d7e0) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D7E8u;
label_60d7e8:
    // 0x60d7e8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x60D7E8u;
    SET_GPR_U32(ctx, 31, 0x60D7F0u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x60D7E8u, 0x60D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D7F0u;
label_60d7f0:
    // 0x60d7f0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x60D7F0u;
    {
        const bool branch_taken_0x60d7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D7F0u;
        // 0x60d7f4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d7f0) {
            ctx->pc = 0x60D820u;
            goto label_60d820;
        }
    }
    ctx->pc = 0x60D7F8u;
    // 0x60d7f8: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x60D7F8u;
    {
        const bool branch_taken_0x60d7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d7f8) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D800u;
label_60d800:
    // 0x60d800: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x60D800u;
    SET_GPR_U32(ctx, 31, 0x60D808u);
    ctx->pc = 0x60D804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D800u;
    // 0x60d804: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x60D800u, 0x60D808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D808u;
label_60d808:
    // 0x60d808: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x60d808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x60d80c: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x60d80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x60d810: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x60d810u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x60d814: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x60D814u;
    {
        const bool branch_taken_0x60d814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60D818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D814u;
        // 0x60d818: 0x38420056  xori        $v0, $v0, 0x56 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)86);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d814) {
            ctx->pc = 0x60D820u;
            goto label_60d820;
        }
    }
    ctx->pc = 0x60D81Cu;
    // 0x60d81c: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x60d81cu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_60d820:
    // 0x60d820: 0x16a00013  bnez        $s5, . + 4 + (0x13 << 2)
    ctx->pc = 0x60D820u;
    {
        const bool branch_taken_0x60d820 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x60d820) {
            ctx->pc = 0x60D870u;
            goto label_60d870;
        }
    }
    ctx->pc = 0x60D828u;
    // 0x60d828: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x60D828u;
    SET_GPR_U32(ctx, 31, 0x60D830u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x60D828u, 0x60D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D830u;
label_60d830:
    // 0x60d830: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x60D830u;
    {
        const bool branch_taken_0x60d830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D830u;
        // 0x60d834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d830) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D838u;
    // 0x60d838: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60D838u;
    SET_GPR_U32(ctx, 31, 0x60D840u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60D838u, 0x60D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D840u;
label_60d840:
    // 0x60d840: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60d840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60d844: 0x3c01422c  lui         $at, 0x422C
    ctx->pc = 0x60d844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16940 << 16));
    // 0x60d848: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60d848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60d84c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60d84cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60d850: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60d850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60d854: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x60d854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x60d858: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x60d858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x60d85c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x60d85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60d860: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60d860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60d864: 0x0  nop
    ctx->pc = 0x60d864u;
    // NOP
    // 0x60d868: 0x45000061  bc1f        . + 4 + (0x61 << 2)
    ctx->pc = 0x60D868u;
    {
        const bool branch_taken_0x60d868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D868u;
        // 0x60d86c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d868) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D870u;
label_60d870:
    // 0x60d870: 0xc18689a  jal         func_61A268
    ctx->pc = 0x60D870u;
    SET_GPR_U32(ctx, 31, 0x60D878u);
    ctx->pc = 0x60D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D870u;
    // 0x60d874: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A268u, 0x60D870u, 0x60D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D878u;
label_60d878:
    // 0x60d878: 0xc18a838  jal         func_62A0E0
    ctx->pc = 0x60D878u;
    SET_GPR_U32(ctx, 31, 0x60D880u);
    ctx->pc = 0x60D87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D878u;
    // 0x60d87c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E0u, 0x60D878u, 0x60D880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D880u;
label_60d880:
    // 0x60d880: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x60d880u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x60d884: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x60d884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x60d888: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x60d888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x60d88c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x60d88cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x60d890: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x60d890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x60d894: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x60d894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60d898: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60D898u;
    {
        const bool branch_taken_0x60d898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x60D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D898u;
        // 0x60d89c: 0x38630003  xori        $v1, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d898) {
            ctx->pc = 0x60D8A8u;
            goto label_60d8a8;
        }
    }
    ctx->pc = 0x60D8A0u;
    // 0x60d8a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60D8A0u;
    {
        const bool branch_taken_0x60d8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D8A0u;
        // 0x60d8a4: 0x2610000f  addiu       $s0, $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d8a0) {
            ctx->pc = 0x60D8B0u;
            goto label_60d8b0;
        }
    }
    ctx->pc = 0x60D8A8u;
label_60d8a8:
    // 0x60d8a8: 0x26020006  addiu       $v0, $s0, 0x6
    ctx->pc = 0x60d8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x60d8ac: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x60d8acu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_60d8b0:
    // 0x60d8b0: 0xc147460  jal         func_51D180
    ctx->pc = 0x60D8B0u;
    SET_GPR_U32(ctx, 31, 0x60D8B8u);
    ctx->pc = 0x60D8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D8B0u;
    // 0x60d8b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x60D8B0u, 0x60D8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D8B8u;
label_60d8b8:
    // 0x60d8b8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x60D8B8u;
    SET_GPR_U32(ctx, 31, 0x60D8C0u);
    ctx->pc = 0x60D8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D8B8u;
    // 0x60d8bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x60D8B8u, 0x60D8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D8C0u;
label_60d8c0:
    // 0x60d8c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60D8C0u;
    {
        const bool branch_taken_0x60d8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d8c0) {
            ctx->pc = 0x60D8ECu;
            goto label_60d8ec;
        }
    }
    ctx->pc = 0x60D8C8u;
    // 0x60d8c8: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x60d8c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x60d8cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60D8CCu;
    {
        const bool branch_taken_0x60d8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D8CCu;
        // 0x60d8d0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d8cc) {
            ctx->pc = 0x60D8ECu;
            goto label_60d8ec;
        }
    }
    ctx->pc = 0x60D8D4u;
    // 0x60d8d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60d8d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d8d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x60d8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d8dc: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x60D8DCu;
    SET_GPR_U32(ctx, 31, 0x60D8E4u);
    ctx->pc = 0x60D8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D8DCu;
    // 0x60d8e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x60D8DCu, 0x60D8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D8E4u;
label_60d8e4:
    // 0x60d8e4: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x60d8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x60d8e8: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x60d8e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_60d8ec:
    // 0x60d8ec: 0xc16da28  jal         func_5B68A0
    ctx->pc = 0x60D8ECu;
    SET_GPR_U32(ctx, 31, 0x60D8F4u);
    ctx->pc = 0x5B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68A0u, 0x60D8ECu, 0x60D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D8F4u;
label_60d8f4:
    // 0x60d8f4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60D8F4u;
    {
        const bool branch_taken_0x60d8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60d8f4) {
            ctx->pc = 0x60D918u;
            goto label_60d918;
        }
    }
    ctx->pc = 0x60D8FCu;
    // 0x60d8fc: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x60d8fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x60d900: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x60D900u;
    {
        const bool branch_taken_0x60d900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D900u;
        // 0x60d904: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d900) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D908u;
    // 0x60d908: 0x16c0003a  bnez        $s6, . + 4 + (0x3A << 2)
    ctx->pc = 0x60D908u;
    {
        const bool branch_taken_0x60d908 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x60D90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D908u;
        // 0x60d90c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d908) {
            ctx->pc = 0x60D9F4u;
            goto label_60d9f4;
        }
    }
    ctx->pc = 0x60D910u;
    // 0x60d910: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x60D910u;
    {
        const bool branch_taken_0x60d910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D910u;
        // 0x60d914: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d910) {
            ctx->pc = 0x60D9F4u;
            goto label_60d9f4;
        }
    }
    ctx->pc = 0x60D918u;
label_60d918:
    // 0x60d918: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x60D918u;
    SET_GPR_U32(ctx, 31, 0x60D920u);
    ctx->pc = 0x60D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D918u;
    // 0x60d91c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x60D918u, 0x60D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D920u;
label_60d920:
    // 0x60d920: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x60d920u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x60d924: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x60D924u;
    {
        const bool branch_taken_0x60d924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60D928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D924u;
        // 0x60d928: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d924) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D92Cu;
    // 0x60d92c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x60d92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60d930: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60d930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d934: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x60d934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d938: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x60D938u;
    SET_GPR_U32(ctx, 31, 0x60D940u);
    ctx->pc = 0x60D93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D938u;
    // 0x60d93c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x60D938u, 0x60D940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D940u;
label_60d940:
    // 0x60d940: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x60D940u;
    {
        const bool branch_taken_0x60d940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D940u;
        // 0x60d944: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d940) {
            ctx->pc = 0x60D9ECu;
            goto label_60d9ec;
        }
    }
    ctx->pc = 0x60D948u;
    // 0x60d948: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x60D948u;
    {
        const bool branch_taken_0x60d948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D948u;
        // 0x60d94c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d948) {
            ctx->pc = 0x60D9F4u;
            goto label_60d9f4;
        }
    }
    ctx->pc = 0x60D950u;
label_60d950:
    // 0x60d950: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x60d950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d954: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x60D954u;
    SET_GPR_U32(ctx, 31, 0x60D95Cu);
    ctx->pc = 0x60D958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D954u;
    // 0x60d958: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x60D954u, 0x60D95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D95Cu;
label_60d95c:
    // 0x60d95c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x60d95cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d960: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x60d960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60d964: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x60D964u;
    {
        const bool branch_taken_0x60d964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D964u;
        // 0x60d968: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d964) {
            ctx->pc = 0x60D9A0u;
            goto label_60d9a0;
        }
    }
    ctx->pc = 0x60D96Cu;
    // 0x60d96c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60D96Cu;
    {
        const bool branch_taken_0x60d96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D96Cu;
        // 0x60d970: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d96c) {
            ctx->pc = 0x60D984u;
            goto label_60d984;
        }
    }
    ctx->pc = 0x60D974u;
    // 0x60d974: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x60D974u;
    {
        const bool branch_taken_0x60d974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60D978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D974u;
        // 0x60d978: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d974) {
            ctx->pc = 0x60D9ECu;
            goto label_60d9ec;
        }
    }
    ctx->pc = 0x60D97Cu;
    // 0x60d97c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x60D97Cu;
    {
        const bool branch_taken_0x60d97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D97Cu;
        // 0x60d980: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d97c) {
            ctx->pc = 0x60D9F4u;
            goto label_60d9f4;
        }
    }
    ctx->pc = 0x60D984u;
label_60d984:
    // 0x60d984: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x60d984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60d988: 0x1062ff95  beq         $v1, $v0, . + 4 + (-0x6B << 2)
    ctx->pc = 0x60D988u;
    {
        const bool branch_taken_0x60d988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60D98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D988u;
        // 0x60d98c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d988) {
            ctx->pc = 0x60D7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60d7e0;
        }
    }
    ctx->pc = 0x60D990u;
    // 0x60d990: 0x50620017  beql        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x60D990u;
    {
        const bool branch_taken_0x60d990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x60d990) {
            ctx->pc = 0x60D994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60D990u;
            // 0x60d994: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D998u;
    // 0x60d998: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x60D998u;
    {
        const bool branch_taken_0x60d998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D998u;
        // 0x60d99c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d998) {
            ctx->pc = 0x60D9F4u;
            goto label_60d9f4;
        }
    }
    ctx->pc = 0x60D9A0u;
label_60d9a0:
    // 0x60d9a0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x60D9A0u;
    SET_GPR_U32(ctx, 31, 0x60D9A8u);
    ctx->pc = 0x60D9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D9A0u;
    // 0x60d9a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x60D9A0u, 0x60D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D9A8u;
label_60d9a8:
    // 0x60d9a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x60d9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60d9ac: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x60D9ACu;
    {
        const bool branch_taken_0x60d9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D9ACu;
        // 0x60d9b0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d9ac) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D9B4u;
    // 0x60d9b4: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x60D9B4u;
    SET_GPR_U32(ctx, 31, 0x60D9BCu);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x60D9B4u, 0x60D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D9BCu;
label_60d9bc:
    // 0x60d9bc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x60D9BCu;
    {
        const bool branch_taken_0x60d9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D9BCu;
        // 0x60d9c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d9bc) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D9C4u;
    // 0x60d9c4: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x60D9C4u;
    SET_GPR_U32(ctx, 31, 0x60D9CCu);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x60D9C4u, 0x60D9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D9CCu;
label_60d9cc:
    // 0x60d9cc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60D9CCu;
    {
        const bool branch_taken_0x60d9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D9CCu;
        // 0x60d9d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d9cc) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D9D4u;
    // 0x60d9d4: 0xc16da28  jal         func_5B68A0
    ctx->pc = 0x60D9D4u;
    SET_GPR_U32(ctx, 31, 0x60D9DCu);
    ctx->pc = 0x5B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68A0u, 0x60D9D4u, 0x60D9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D9DCu;
label_60d9dc:
    // 0x60d9dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60D9DCu;
    {
        const bool branch_taken_0x60d9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D9DCu;
        // 0x60d9e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d9dc) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D9E4u;
    // 0x60d9e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x60D9E4u;
    {
        const bool branch_taken_0x60d9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D9E4u;
        // 0x60d9e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d9e4) {
            ctx->pc = 0x60D9F0u;
            goto label_60d9f0;
        }
    }
    ctx->pc = 0x60D9ECu;
label_60d9ec:
    // 0x60d9ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x60d9ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_60d9f0:
    // 0x60d9f0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x60d9f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_60d9f4:
    // 0x60d9f4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x60d9f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60d9f8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x60d9f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60d9fc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x60d9fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60da00: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x60da00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60da04: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x60da04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60da08: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x60da08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60da0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60da0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60da10: 0x3e00008  jr          $ra
    ctx->pc = 0x60DA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DA10u;
        // 0x60da14: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60DA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60DA18u;
}
