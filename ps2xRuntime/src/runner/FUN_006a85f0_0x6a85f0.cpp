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

// Function: FUN_006a85f0
// Address: 0x6a85f0 - 0x6a8a90
void FUN_006a85f0_0x6a85f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a85f0_0x6a85f0");
#endif

    switch (ctx->pc) {
        case 0x6a8680u: goto label_6a8680;
        case 0x6a869cu: goto label_6a869c;
        case 0x6a8700u: goto label_6a8700;
        case 0x6a871cu: goto label_6a871c;
        case 0x6a8744u: goto label_6a8744;
        case 0x6a8768u: goto label_6a8768;
        case 0x6a87a0u: goto label_6a87a0;
        case 0x6a87acu: goto label_6a87ac;
        case 0x6a87f0u: goto label_6a87f0;
        case 0x6a884cu: goto label_6a884c;
        case 0x6a886cu: goto label_6a886c;
        case 0x6a88b8u: goto label_6a88b8;
        case 0x6a8930u: goto label_6a8930;
        case 0x6a897cu: goto label_6a897c;
        case 0x6a8a08u: goto label_6a8a08;
        case 0x6a8a1cu: goto label_6a8a1c;
        case 0x6a8a3cu: goto label_6a8a3c;
        case 0x6a8a6cu: goto label_6a8a6c;
        case 0x6a8a7cu: goto label_6a8a7c;
        default: break;
    }

    ctx->pc = 0x6a85f0u;

    // 0x6a85f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6a85f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6a85f4: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6a85f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a85f8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6a85f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6a85fc: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x6a85fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6a8600: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6a8600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6a8604: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6a8604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8608: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6a8608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6a860c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6a860cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8610: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6a8610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6a8614: 0x2ca20018  sltiu       $v0, $a1, 0x18
    ctx->pc = 0x6a8614u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x6a8618: 0x10400114  beqz        $v0, . + 4 + (0x114 << 2)
    ctx->pc = 0x6A8618u;
    {
        const bool branch_taken_0x6a8618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8618u;
        // 0x6a861c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8618) {
            ctx->pc = 0x6A8A6Cu;
            goto label_6a8a6c;
        }
    }
    ctx->pc = 0x6A8620u;
    // 0x6a8620: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a8620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a8624: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6a8624u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6a8628: 0x24421ed0  addiu       $v0, $v0, 0x1ED0
    ctx->pc = 0x6a8628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7888));
    // 0x6a862c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a862cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a8630: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a8630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a8634: 0x800008  jr          $a0
    ctx->pc = 0x6A8634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A863Cu: goto label_6a863c;
            case 0x6A8664u: goto label_6a8664;
            case 0x6A86A4u: goto label_6a86a4;
            case 0x6A86B4u: goto label_6a86b4;
            case 0x6A86C4u: goto label_6a86c4;
            case 0x6A86D4u: goto label_6a86d4;
            case 0x6A86E4u: goto label_6a86e4;
            case 0x6A8724u: goto label_6a8724;
            case 0x6A8770u: goto label_6a8770;
            case 0x6A8780u: goto label_6a8780;
            case 0x6A8790u: goto label_6a8790;
            case 0x6A87C0u: goto label_6a87c0;
            case 0x6A87D4u: goto label_6a87d4;
            case 0x6A8854u: goto label_6a8854;
            case 0x6A8878u: goto label_6a8878;
            case 0x6A8888u: goto label_6a8888;
            case 0x6A8898u: goto label_6a8898;
            case 0x6A8918u: goto label_6a8918;
            case 0x6A893Cu: goto label_6a893c;
            case 0x6A894Cu: goto label_6a894c;
            case 0x6A895Cu: goto label_6a895c;
            case 0x6A89DCu: goto label_6a89dc;
            case 0x6A89ECu: goto label_6a89ec;
            case 0x6A8A24u: goto label_6a8a24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8634u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A863Cu;
label_6a863c:
    // 0x6a863c: 0x3c024353  lui         $v0, 0x4353
    ctx->pc = 0x6a863cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17235 << 16));
    // 0x6a8640: 0x3c064353  lui         $a2, 0x4353
    ctx->pc = 0x6a8640u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17235 << 16));
    // 0x6a8644: 0x34424147  ori         $v0, $v0, 0x4147
    ctx->pc = 0x6a8644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16711);
    // 0x6a8648: 0x34c64847  ori         $a2, $a2, 0x4847
    ctx->pc = 0x6a8648u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18503);
    // 0x6a864c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a864cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8650: 0x48300a  movz        $a2, $v0, $t0
    ctx->pc = 0x6a8650u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x6a8654: 0x24a518e0  addiu       $a1, $a1, 0x18E0
    ctx->pc = 0x6a8654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6368));
    // 0x6a8658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a865c: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x6A865Cu;
    {
        const bool branch_taken_0x6a865c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A865Cu;
        // 0x6a8660: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a865c) {
            ctx->pc = 0x6A8A00u;
            goto label_6a8a00;
        }
    }
    ctx->pc = 0x6A8664u;
label_6a8664:
    // 0x6a8664: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8668: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6a8668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a866c: 0x24a51900  addiu       $a1, $a1, 0x1900
    ctx->pc = 0x6a866cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6400));
    // 0x6a8670: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8674: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x6a8674u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8678: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8678u;
    SET_GPR_U32(ctx, 31, 0x6A8680u);
    ctx->pc = 0x6A867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8678u;
    // 0x6a867c: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8678u, 0x6A8680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8680u;
label_6a8680:
    // 0x6a8680: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6a8680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a8684: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a8684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a8688: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x6a8688u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a868c: 0x24a58ce0  addiu       $a1, $a1, -0x7320
    ctx->pc = 0x6a868cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
    // 0x6a8690: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6a8690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8694: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A8694u;
    SET_GPR_U32(ctx, 31, 0x6A869Cu);
    ctx->pc = 0x6A8698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8694u;
    // 0x6a8698: 0x663021  addu        $a2, $v1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A8694u, 0x6A869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A869Cu;
label_6a869c:
    // 0x6a869c: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x6A869Cu;
    {
        const bool branch_taken_0x6a869c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A86A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A869Cu;
        // 0x6a86a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a869c) {
            ctx->pc = 0x6A8A70u;
            goto label_6a8a70;
        }
    }
    ctx->pc = 0x6A86A4u;
label_6a86a4:
    // 0x6a86a4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a86a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a86a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a86a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a86ac: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x6A86ACu;
    {
        const bool branch_taken_0x6a86ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A86B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A86ACu;
        // 0x6a86b0: 0x24a51948  addiu       $a1, $a1, 0x1948 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a86ac) {
            ctx->pc = 0x6A89F8u;
            goto label_6a89f8;
        }
    }
    ctx->pc = 0x6A86B4u;
label_6a86b4:
    // 0x6a86b4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a86b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a86b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a86b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a86bc: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x6A86BCu;
    {
        const bool branch_taken_0x6a86bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A86C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A86BCu;
        // 0x6a86c0: 0x24a51980  addiu       $a1, $a1, 0x1980 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a86bc) {
            ctx->pc = 0x6A89F8u;
            goto label_6a89f8;
        }
    }
    ctx->pc = 0x6A86C4u;
label_6a86c4:
    // 0x6a86c4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a86c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a86c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a86c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a86cc: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x6A86CCu;
    {
        const bool branch_taken_0x6a86cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A86D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A86CCu;
        // 0x6a86d0: 0x24a519b8  addiu       $a1, $a1, 0x19B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a86cc) {
            ctx->pc = 0x6A89F8u;
            goto label_6a89f8;
        }
    }
    ctx->pc = 0x6A86D4u;
label_6a86d4:
    // 0x6a86d4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a86d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a86d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a86d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a86dc: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x6A86DCu;
    {
        const bool branch_taken_0x6a86dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A86E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A86DCu;
        // 0x6a86e0: 0x24a519f0  addiu       $a1, $a1, 0x19F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a86dc) {
            ctx->pc = 0x6A89F8u;
            goto label_6a89f8;
        }
    }
    ctx->pc = 0x6A86E4u;
label_6a86e4:
    // 0x6a86e4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a86e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a86e8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6a86e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a86ec: 0x24a51a28  addiu       $a1, $a1, 0x1A28
    ctx->pc = 0x6a86ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6696));
    // 0x6a86f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a86f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a86f4: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x6a86f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a86f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A86F8u;
    SET_GPR_U32(ctx, 31, 0x6A8700u);
    ctx->pc = 0x6A86FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A86F8u;
    // 0x6a86fc: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A86F8u, 0x6A8700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8700u;
label_6a8700:
    // 0x6a8700: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6a8700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a8704: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a8704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a8708: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x6a8708u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a870c: 0x24a58ce0  addiu       $a1, $a1, -0x7320
    ctx->pc = 0x6a870cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
    // 0x6a8710: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6a8710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8714: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A8714u;
    SET_GPR_U32(ctx, 31, 0x6A871Cu);
    ctx->pc = 0x6A8718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8714u;
    // 0x6a8718: 0x663023  subu        $a2, $v1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A8714u, 0x6A871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A871Cu;
label_6a871c:
    // 0x6a871c: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x6A871Cu;
    {
        const bool branch_taken_0x6a871c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A871Cu;
        // 0x6a8720: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a871c) {
            ctx->pc = 0x6A8A70u;
            goto label_6a8a70;
        }
    }
    ctx->pc = 0x6A8724u;
label_6a8724:
    // 0x6a8724: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8728: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6a8728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a872c: 0x24a51a70  addiu       $a1, $a1, 0x1A70
    ctx->pc = 0x6a872cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6768));
    // 0x6a8730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8734: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x6a8734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x6a8738: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x6a8738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6a873c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A873Cu;
    SET_GPR_U32(ctx, 31, 0x6A8744u);
    ctx->pc = 0x6A8740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A873Cu;
    // 0x6a8740: 0x27a80028  addiu       $t0, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A873Cu, 0x6A8744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8744u;
label_6a8744:
    // 0x6a8744: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x6a8744u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a8748: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a8748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a874c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x6a874cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a8750: 0x24a58ce0  addiu       $a1, $a1, -0x7320
    ctx->pc = 0x6a8750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
    // 0x6a8754: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x6a8754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6a8758: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6a8758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a875c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x6a875cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x6a8760: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A8760u;
    SET_GPR_U32(ctx, 31, 0x6A8768u);
    ctx->pc = 0x6A8764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8760u;
    // 0x6a8764: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A8760u, 0x6A8768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8768u;
label_6a8768:
    // 0x6a8768: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x6A8768u;
    {
        const bool branch_taken_0x6a8768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8768u;
        // 0x6a876c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8768) {
            ctx->pc = 0x6A8A70u;
            goto label_6a8a70;
        }
    }
    ctx->pc = 0x6A8770u;
label_6a8770:
    // 0x6a8770: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8778: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x6A8778u;
    {
        const bool branch_taken_0x6a8778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8778u;
        // 0x6a877c: 0x24a51ac8  addiu       $a1, $a1, 0x1AC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8778) {
            ctx->pc = 0x6A89F8u;
            goto label_6a89f8;
        }
    }
    ctx->pc = 0x6A8780u;
label_6a8780:
    // 0x6a8780: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8788: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x6A8788u;
    {
        const bool branch_taken_0x6a8788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8788u;
        // 0x6a878c: 0x24a51b00  addiu       $a1, $a1, 0x1B00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8788) {
            ctx->pc = 0x6A89F8u;
            goto label_6a89f8;
        }
    }
    ctx->pc = 0x6A8790u;
label_6a8790:
    // 0x6a8790: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8794: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x6a8794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6a8798: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x6a8798u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a879c: 0x24a51b38  addiu       $a1, $a1, 0x1B38
    ctx->pc = 0x6a879cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6968));
label_6a87a0:
    // 0x6a87a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a87a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a87a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A87A4u;
    SET_GPR_U32(ctx, 31, 0x6A87ACu);
    ctx->pc = 0x6A87A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A87A4u;
    // 0x6a87a8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A87A4u, 0x6A87ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A87ACu;
label_6a87ac:
    // 0x6a87ac: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x6a87acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a87b0: 0x1ce00012  bgtz        $a3, . + 4 + (0x12 << 2)
    ctx->pc = 0x6A87B0u;
    {
        const bool branch_taken_0x6a87b0 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x6A87B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A87B0u;
        // 0x6a87b4: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a87b0) {
            ctx->pc = 0x6A87FCu;
            goto label_6a87fc;
        }
    }
    ctx->pc = 0x6A87B8u;
    // 0x6a87b8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6A87B8u;
    {
        const bool branch_taken_0x6a87b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a87b8) {
            ctx->pc = 0x6A8828u;
            goto label_6a8828;
        }
    }
    ctx->pc = 0x6A87C0u;
label_6a87c0:
    // 0x6a87c0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a87c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a87c4: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x6a87c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6a87c8: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x6a87c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a87cc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x6A87CCu;
    {
        const bool branch_taken_0x6a87cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A87D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A87CCu;
        // 0x6a87d0: 0x24a51b90  addiu       $a1, $a1, 0x1B90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a87cc) {
            ctx->pc = 0x6A87A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a87a0;
        }
    }
    ctx->pc = 0x6A87D4u;
label_6a87d4:
    // 0x6a87d4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a87d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a87d8: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x6a87d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6a87dc: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x6a87dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a87e0: 0x24a51bd8  addiu       $a1, $a1, 0x1BD8
    ctx->pc = 0x6a87e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7128));
    // 0x6a87e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a87e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a87e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A87E8u;
    SET_GPR_U32(ctx, 31, 0x6A87F0u);
    ctx->pc = 0x6A87ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A87E8u;
    // 0x6a87ec: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A87E8u, 0x6A87F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A87F0u;
label_6a87f0:
    // 0x6a87f0: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x6a87f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a87f4: 0x18e0000c  blez        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x6A87F4u;
    {
        const bool branch_taken_0x6a87f4 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x6A87F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A87F4u;
        // 0x6a87f8: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a87f4) {
            ctx->pc = 0x6A8828u;
            goto label_6a8828;
        }
    }
    ctx->pc = 0x6A87FCu;
label_6a87fc:
    // 0x6a87fc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x6a87fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6a8800: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x6a8800u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6a8804: 0x0  nop
    ctx->pc = 0x6a8804u;
    // NOP
    // 0x6a8808: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6a8808u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6a880c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x6a880cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6a8810: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6a8810u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6a8814: 0x0  nop
    ctx->pc = 0x6a8814u;
    // NOP
    // 0x6a8818: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6a8818u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6a881c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x6a881cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x6a8820: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A8820u;
    {
        const bool branch_taken_0x6a8820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a8820) {
            ctx->pc = 0x6A8830u;
            goto label_6a8830;
        }
    }
    ctx->pc = 0x6A8828u;
label_6a8828:
    // 0x6a8828: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6a8828u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6a882c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6a882cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_6a8830:
    // 0x6a8830: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6a8830u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6a8834: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x6a8834u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x6a8838: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a883c: 0x24a51b80  addiu       $a1, $a1, 0x1B80
    ctx->pc = 0x6a883cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7040));
    // 0x6a8840: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x6a8840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8844: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A8844u;
    SET_GPR_U32(ctx, 31, 0x6A884Cu);
    ctx->pc = 0x6A8848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8844u;
    // 0x6a8848: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A8844u, 0x6A884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A884Cu;
label_6a884c:
    // 0x6a884c: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x6A884Cu;
    {
        const bool branch_taken_0x6a884c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A884Cu;
        // 0x6a8850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a884c) {
            ctx->pc = 0x6A8A70u;
            goto label_6a8a70;
        }
    }
    ctx->pc = 0x6A8854u;
label_6a8854:
    // 0x6a8854: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8858: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a885c: 0x24a51c20  addiu       $a1, $a1, 0x1C20
    ctx->pc = 0x6a885cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7200));
    // 0x6a8860: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x6a8860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6a8864: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8864u;
    SET_GPR_U32(ctx, 31, 0x6A886Cu);
    ctx->pc = 0x6A8868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8864u;
    // 0x6a8868: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8864u, 0x6A886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A886Cu;
label_6a886c:
    // 0x6a886c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a886cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a8870: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x6A8870u;
    {
        const bool branch_taken_0x6a8870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8870u;
        // 0x6a8874: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8870) {
            ctx->pc = 0x6A8A10u;
            goto label_6a8a10;
        }
    }
    ctx->pc = 0x6A8878u;
label_6a8878:
    // 0x6a8878: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a887c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a887cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8880: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x6A8880u;
    {
        const bool branch_taken_0x6a8880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8880u;
        // 0x6a8884: 0x24a51c58  addiu       $a1, $a1, 0x1C58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8880) {
            ctx->pc = 0x6A89F8u;
            goto label_6a89f8;
        }
    }
    ctx->pc = 0x6A8888u;
label_6a8888:
    // 0x6a8888: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a888c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a888cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8890: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x6A8890u;
    {
        const bool branch_taken_0x6a8890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8890u;
        // 0x6a8894: 0x24a51c90  addiu       $a1, $a1, 0x1C90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8890) {
            ctx->pc = 0x6A89F8u;
            goto label_6a89f8;
        }
    }
    ctx->pc = 0x6A8898u;
label_6a8898:
    // 0x6a8898: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8898u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a889c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a889cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a88a0: 0x24a51cc8  addiu       $a1, $a1, 0x1CC8
    ctx->pc = 0x6a88a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7368));
    // 0x6a88a4: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x6a88a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x6a88a8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6a88a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a88ac: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x6a88acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x6a88b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A88B0u;
    SET_GPR_U32(ctx, 31, 0x6A88B8u);
    ctx->pc = 0x6A88B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A88B0u;
    // 0x6a88b4: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A88B0u, 0x6A88B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A88B8u;
label_6a88b8:
    // 0x6a88b8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6a88b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a88bc: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x6a88bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x6a88c0: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x6a88c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a88c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a88c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a88c8: 0x1880000c  blez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x6A88C8u;
    {
        const bool branch_taken_0x6a88c8 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x6A88CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A88C8u;
        // 0x6a88cc: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a88c8) {
            ctx->pc = 0x6A88FCu;
            goto label_6a88fc;
        }
    }
    ctx->pc = 0x6A88D0u;
    // 0x6a88d0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x6a88d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6a88d4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x6a88d4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6a88d8: 0x0  nop
    ctx->pc = 0x6a88d8u;
    // NOP
    // 0x6a88dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6a88dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6a88e0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x6a88e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6a88e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6a88e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6a88e8: 0x0  nop
    ctx->pc = 0x6a88e8u;
    // NOP
    // 0x6a88ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6a88ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6a88f0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x6a88f0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x6a88f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A88F4u;
    {
        const bool branch_taken_0x6a88f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a88f4) {
            ctx->pc = 0x6A8900u;
            goto label_6a8900;
        }
    }
    ctx->pc = 0x6A88FCu;
label_6a88fc:
    // 0x6a88fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6a88fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6a8900:
    // 0x6a8900: 0x0  nop
    ctx->pc = 0x6a8900u;
    // NOP
    // 0x6a8904: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6a8904u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6a8908: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x6a8908u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x6a890c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a890cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a8910: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6A8910u;
    {
        const bool branch_taken_0x6a8910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8910u;
        // 0x6a8914: 0x24a58ce8  addiu       $a1, $a1, -0x7318 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8910) {
            ctx->pc = 0x6A8A14u;
            goto label_6a8a14;
        }
    }
    ctx->pc = 0x6A8918u;
label_6a8918:
    // 0x6a8918: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a891c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a891cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8920: 0x24a51d20  addiu       $a1, $a1, 0x1D20
    ctx->pc = 0x6a8920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7456));
    // 0x6a8924: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x6a8924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6a8928: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8928u;
    SET_GPR_U32(ctx, 31, 0x6A8930u);
    ctx->pc = 0x6A892Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8928u;
    // 0x6a892c: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8928u, 0x6A8930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8930u;
label_6a8930:
    // 0x6a8930: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a8930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a8934: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6A8934u;
    {
        const bool branch_taken_0x6a8934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8934u;
        // 0x6a8938: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8934) {
            ctx->pc = 0x6A8A10u;
            goto label_6a8a10;
        }
    }
    ctx->pc = 0x6A893Cu;
label_6a893c:
    // 0x6a893c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a893cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8940: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8944: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6A8944u;
    {
        const bool branch_taken_0x6a8944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8944u;
        // 0x6a8948: 0x24a51d58  addiu       $a1, $a1, 0x1D58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8944) {
            ctx->pc = 0x6A89F8u;
            goto label_6a89f8;
        }
    }
    ctx->pc = 0x6A894Cu;
label_6a894c:
    // 0x6a894c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a894cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8954: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6A8954u;
    {
        const bool branch_taken_0x6a8954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8954u;
        // 0x6a8958: 0x24a51d90  addiu       $a1, $a1, 0x1D90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8954) {
            ctx->pc = 0x6A89F8u;
            goto label_6a89f8;
        }
    }
    ctx->pc = 0x6A895Cu;
label_6a895c:
    // 0x6a895c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a895cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8960: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8964: 0x24a51dc8  addiu       $a1, $a1, 0x1DC8
    ctx->pc = 0x6a8964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7624));
    // 0x6a8968: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x6a8968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x6a896c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6a896cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a8970: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x6a8970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6a8974: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8974u;
    SET_GPR_U32(ctx, 31, 0x6A897Cu);
    ctx->pc = 0x6A8978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8974u;
    // 0x6a8978: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8974u, 0x6A897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A897Cu;
label_6a897c:
    // 0x6a897c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6a897cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a8980: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x6a8980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a8984: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x6a8984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a8988: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a8988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a898c: 0x1880000c  blez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x6A898Cu;
    {
        const bool branch_taken_0x6a898c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x6A8990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A898Cu;
        // 0x6a8990: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a898c) {
            ctx->pc = 0x6A89C0u;
            goto label_6a89c0;
        }
    }
    ctx->pc = 0x6A8994u;
    // 0x6a8994: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x6a8994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6a8998: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x6a8998u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6a899c: 0x0  nop
    ctx->pc = 0x6a899cu;
    // NOP
    // 0x6a89a0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6a89a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6a89a4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x6a89a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6a89a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6a89a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6a89ac: 0x0  nop
    ctx->pc = 0x6a89acu;
    // NOP
    // 0x6a89b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6a89b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6a89b4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x6a89b4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x6a89b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A89B8u;
    {
        const bool branch_taken_0x6a89b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a89b8) {
            ctx->pc = 0x6A89C4u;
            goto label_6a89c4;
        }
    }
    ctx->pc = 0x6A89C0u;
label_6a89c0:
    // 0x6a89c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6a89c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6a89c4:
    // 0x6a89c4: 0x0  nop
    ctx->pc = 0x6a89c4u;
    // NOP
    // 0x6a89c8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6a89c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6a89cc: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x6a89ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x6a89d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a89d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a89d4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6A89D4u;
    {
        const bool branch_taken_0x6a89d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A89D4u;
        // 0x6a89d8: 0x24a58ce8  addiu       $a1, $a1, -0x7318 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a89d4) {
            ctx->pc = 0x6A8A14u;
            goto label_6a8a14;
        }
    }
    ctx->pc = 0x6A89DCu;
label_6a89dc:
    // 0x6a89dc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a89dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a89e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a89e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a89e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A89E4u;
    {
        const bool branch_taken_0x6a89e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A89E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A89E4u;
        // 0x6a89e8: 0x24a51e20  addiu       $a1, $a1, 0x1E20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a89e4) {
            ctx->pc = 0x6A89F8u;
            goto label_6a89f8;
        }
    }
    ctx->pc = 0x6A89ECu;
label_6a89ec:
    // 0x6a89ec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a89ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a89f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a89f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a89f4: 0x24a51e58  addiu       $a1, $a1, 0x1E58
    ctx->pc = 0x6a89f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7768));
label_6a89f8:
    // 0x6a89f8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6a89f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a89fc: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x6a89fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_6a8a00:
    // 0x6a8a00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8A00u;
    SET_GPR_U32(ctx, 31, 0x6A8A08u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8A00u, 0x6A8A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8A08u;
label_6a8a08:
    // 0x6a8a08: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a8a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a8a0c: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x6a8a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_6a8a10:
    // 0x6a8a10: 0x24a58ce0  addiu       $a1, $a1, -0x7320
    ctx->pc = 0x6a8a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
label_6a8a14:
    // 0x6a8a14: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A8A14u;
    SET_GPR_U32(ctx, 31, 0x6A8A1Cu);
    ctx->pc = 0x6A8A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8A14u;
    // 0x6a8a18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A8A14u, 0x6A8A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8A1Cu;
label_6a8a1c:
    // 0x6a8a1c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6A8A1Cu;
    {
        const bool branch_taken_0x6a8a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8A1Cu;
        // 0x6a8a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8a1c) {
            ctx->pc = 0x6A8A70u;
            goto label_6a8a70;
        }
    }
    ctx->pc = 0x6A8A24u;
label_6a8a24:
    // 0x6a8a24: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8a28: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x6a8a28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8a2c: 0x24a51e90  addiu       $a1, $a1, 0x1E90
    ctx->pc = 0x6a8a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7824));
    // 0x6a8a30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8a34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8A34u;
    SET_GPR_U32(ctx, 31, 0x6A8A3Cu);
    ctx->pc = 0x6A8A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8A34u;
    // 0x6a8a38: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8A34u, 0x6A8A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8A3Cu;
label_6a8a3c:
    // 0x6a8a3c: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x6a8a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a8a40: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6a8a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6a8a44: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6A8A44u;
    {
        const bool branch_taken_0x6a8a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a8a44) {
            ctx->pc = 0x6A8A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A8A44u;
            // 0x6a8a48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A8A4Cu;
            goto label_6a8a4c;
        }
    }
    ctx->pc = 0x6A8A4Cu;
label_6a8a4c:
    // 0x6a8a4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a8a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a8a50: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x6a8a50u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6a8a54: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x6a8a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6a8a58: 0x24a58cf0  addiu       $a1, $a1, -0x7310
    ctx->pc = 0x6a8a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937840));
    // 0x6a8a5c: 0x3012  mflo        $a2
    ctx->pc = 0x6a8a5cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x6a8a60: 0x3810  mfhi        $a3
    ctx->pc = 0x6a8a60u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x6a8a64: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A8A64u;
    SET_GPR_U32(ctx, 31, 0x6A8A6Cu);
    ctx->pc = 0x6A8A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8A64u;
    // 0x6a8a68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A8A64u, 0x6A8A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8A6Cu;
label_6a8a6c:
    // 0x6a8a6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a8a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a8a70:
    // 0x6a8a70: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6a8a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8a74: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6A8A74u;
    SET_GPR_U32(ctx, 31, 0x6A8A7Cu);
    ctx->pc = 0x6A8A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8A74u;
    // 0x6a8a78: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6A8A74u, 0x6A8A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8A7Cu;
label_6a8a7c:
    // 0x6a8a7c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6a8a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a8a80: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6a8a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a8a84: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6a8a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a8a88: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8A88u;
        // 0x6a8a8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8A90u;
}
