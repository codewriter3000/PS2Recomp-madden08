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

// Function: sub_00719588
// Address: 0x719588 - 0x719660
void sub_00719588_0x719588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00719588_0x719588");
#endif

    switch (ctx->pc) {
        case 0x719588u: goto label_719588;
        case 0x71958cu: goto label_71958c;
        case 0x719590u: goto label_719590;
        case 0x719594u: goto label_719594;
        case 0x719598u: goto label_719598;
        case 0x71959cu: goto label_71959c;
        case 0x7195a0u: goto label_7195a0;
        case 0x7195a4u: goto label_7195a4;
        case 0x7195a8u: goto label_7195a8;
        case 0x7195acu: goto label_7195ac;
        case 0x7195b0u: goto label_7195b0;
        case 0x7195b4u: goto label_7195b4;
        case 0x7195b8u: goto label_7195b8;
        case 0x7195bcu: goto label_7195bc;
        case 0x7195c0u: goto label_7195c0;
        case 0x7195c4u: goto label_7195c4;
        case 0x7195c8u: goto label_7195c8;
        case 0x7195ccu: goto label_7195cc;
        case 0x7195d0u: goto label_7195d0;
        case 0x7195d4u: goto label_7195d4;
        case 0x7195d8u: goto label_7195d8;
        case 0x7195dcu: goto label_7195dc;
        case 0x7195e0u: goto label_7195e0;
        case 0x7195e4u: goto label_7195e4;
        case 0x7195e8u: goto label_7195e8;
        case 0x7195ecu: goto label_7195ec;
        case 0x7195f0u: goto label_7195f0;
        case 0x7195f4u: goto label_7195f4;
        case 0x7195f8u: goto label_7195f8;
        case 0x7195fcu: goto label_7195fc;
        case 0x719600u: goto label_719600;
        case 0x719604u: goto label_719604;
        case 0x719608u: goto label_719608;
        case 0x71960cu: goto label_71960c;
        case 0x719610u: goto label_719610;
        case 0x719614u: goto label_719614;
        case 0x719618u: goto label_719618;
        case 0x71961cu: goto label_71961c;
        case 0x719620u: goto label_719620;
        case 0x719624u: goto label_719624;
        case 0x719628u: goto label_719628;
        case 0x71962cu: goto label_71962c;
        case 0x719630u: goto label_719630;
        case 0x719634u: goto label_719634;
        case 0x719638u: goto label_719638;
        case 0x71963cu: goto label_71963c;
        case 0x719640u: goto label_719640;
        case 0x719644u: goto label_719644;
        case 0x719648u: goto label_719648;
        case 0x71964cu: goto label_71964c;
        case 0x719650u: goto label_719650;
        case 0x719654u: goto label_719654;
        case 0x719658u: goto label_719658;
        case 0x71965cu: goto label_71965c;
        default: break;
    }

    ctx->pc = 0x719588u;

label_719588:
    // 0x719588: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x719588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_71958c:
    // 0x71958c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x71958cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_719590:
    // 0x719590: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x719590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_719594:
    // 0x719594: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x719594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_719598:
    // 0x719598: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x719598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_71959c:
    // 0x71959c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x71959cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7195a0:
    // 0x7195a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7195a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7195a4:
    // 0x7195a4: 0xc1c3d84  jal         func_70F610
label_7195a8:
    if (ctx->pc == 0x7195A8u) {
        ctx->pc = 0x7195A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195A4u;
        // 0x7195a8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7195ACu;
        goto label_7195ac;
    }
    ctx->pc = 0x7195A4u;
    SET_GPR_U32(ctx, 31, 0x7195ACu);
    ctx->pc = 0x7195A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7195A4u;
    // 0x7195a8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F610u, 0x7195A4u, 0x7195ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7195ACu;
label_7195ac:
    // 0x7195ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7195acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7195b0:
    // 0x7195b0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7195b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7195b4:
    // 0x7195b4: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x7195b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7195b8:
    // 0x7195b8: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x7195b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_7195bc:
    // 0x7195bc: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_7195c0:
    if (ctx->pc == 0x7195C0u) {
        ctx->pc = 0x7195C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195BCu;
        // 0x7195c0: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7195C4u;
        goto label_7195c4;
    }
    ctx->pc = 0x7195BCu;
    {
        const bool branch_taken_0x7195bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7195C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195BCu;
        // 0x7195c0: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7195bc) {
            ctx->pc = 0x719618u;
            goto label_719618;
        }
    }
    ctx->pc = 0x7195C4u;
label_7195c4:
    // 0x7195c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7195c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7195c8:
    // 0x7195c8: 0x244265a0  addiu       $v0, $v0, 0x65A0
    ctx->pc = 0x7195c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26016));
label_7195cc:
    // 0x7195cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7195ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7195d0:
    // 0x7195d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7195d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7195d4:
    // 0x7195d4: 0x800008  jr          $a0
label_7195d8:
    if (ctx->pc == 0x7195D8u) {
        ctx->pc = 0x7195DCu;
        goto label_7195dc;
    }
    ctx->pc = 0x7195D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7195DCu: goto label_7195dc;
            case 0x7195E4u: goto label_7195e4;
            case 0x7195ECu: goto label_7195ec;
            case 0x7195F4u: goto label_7195f4;
            case 0x7195FCu: goto label_7195fc;
            case 0x719604u: goto label_719604;
            case 0x71960Cu: goto label_71960c;
            case 0x719614u: goto label_719614;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7195D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7195DCu;
label_7195dc:
    // 0x7195dc: 0x1000000e  b           . + 4 + (0xE << 2)
label_7195e0:
    if (ctx->pc == 0x7195E0u) {
        ctx->pc = 0x7195E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195DCu;
        // 0x7195e0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7195E4u;
        goto label_7195e4;
    }
    ctx->pc = 0x7195DCu;
    {
        const bool branch_taken_0x7195dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7195E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195DCu;
        // 0x7195e0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7195dc) {
            ctx->pc = 0x719618u;
            goto label_719618;
        }
    }
    ctx->pc = 0x7195E4u;
label_7195e4:
    // 0x7195e4: 0x1000000c  b           . + 4 + (0xC << 2)
label_7195e8:
    if (ctx->pc == 0x7195E8u) {
        ctx->pc = 0x7195E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195E4u;
        // 0x7195e8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7195ECu;
        goto label_7195ec;
    }
    ctx->pc = 0x7195E4u;
    {
        const bool branch_taken_0x7195e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7195E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195E4u;
        // 0x7195e8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7195e4) {
            ctx->pc = 0x719618u;
            goto label_719618;
        }
    }
    ctx->pc = 0x7195ECu;
label_7195ec:
    // 0x7195ec: 0x1000000a  b           . + 4 + (0xA << 2)
label_7195f0:
    if (ctx->pc == 0x7195F0u) {
        ctx->pc = 0x7195F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195ECu;
        // 0x7195f0: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7195F4u;
        goto label_7195f4;
    }
    ctx->pc = 0x7195ECu;
    {
        const bool branch_taken_0x7195ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7195F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195ECu;
        // 0x7195f0: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7195ec) {
            ctx->pc = 0x719618u;
            goto label_719618;
        }
    }
    ctx->pc = 0x7195F4u;
label_7195f4:
    // 0x7195f4: 0x10000008  b           . + 4 + (0x8 << 2)
label_7195f8:
    if (ctx->pc == 0x7195F8u) {
        ctx->pc = 0x7195F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195F4u;
        // 0x7195f8: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7195FCu;
        goto label_7195fc;
    }
    ctx->pc = 0x7195F4u;
    {
        const bool branch_taken_0x7195f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7195F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195F4u;
        // 0x7195f8: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7195f4) {
            ctx->pc = 0x719618u;
            goto label_719618;
        }
    }
    ctx->pc = 0x7195FCu;
label_7195fc:
    // 0x7195fc: 0x10000006  b           . + 4 + (0x6 << 2)
label_719600:
    if (ctx->pc == 0x719600u) {
        ctx->pc = 0x719600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195FCu;
        // 0x719600: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719604u;
        goto label_719604;
    }
    ctx->pc = 0x7195FCu;
    {
        const bool branch_taken_0x7195fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7195FCu;
        // 0x719600: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7195fc) {
            ctx->pc = 0x719618u;
            goto label_719618;
        }
    }
    ctx->pc = 0x719604u;
label_719604:
    // 0x719604: 0x10000004  b           . + 4 + (0x4 << 2)
label_719608:
    if (ctx->pc == 0x719608u) {
        ctx->pc = 0x719608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719604u;
        // 0x719608: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71960Cu;
        goto label_71960c;
    }
    ctx->pc = 0x719604u;
    {
        const bool branch_taken_0x719604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719604u;
        // 0x719608: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719604) {
            ctx->pc = 0x719618u;
            goto label_719618;
        }
    }
    ctx->pc = 0x71960Cu;
label_71960c:
    // 0x71960c: 0x10000002  b           . + 4 + (0x2 << 2)
label_719610:
    if (ctx->pc == 0x719610u) {
        ctx->pc = 0x719610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71960Cu;
        // 0x719610: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719614u;
        goto label_719614;
    }
    ctx->pc = 0x71960Cu;
    {
        const bool branch_taken_0x71960c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71960Cu;
        // 0x719610: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71960c) {
            ctx->pc = 0x719618u;
            goto label_719618;
        }
    }
    ctx->pc = 0x719614u;
label_719614:
    // 0x719614: 0x24110080  addiu       $s1, $zero, 0x80
    ctx->pc = 0x719614u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_719618:
    // 0x719618: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x719618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71961c:
    // 0x71961c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71961cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_719620:
    // 0x719620: 0xc1e84ae  jal         func_7A12B8
label_719624:
    if (ctx->pc == 0x719624u) {
        ctx->pc = 0x719624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719620u;
        // 0x719624: 0x24066000  addiu       $a2, $zero, 0x6000 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719628u;
        goto label_719628;
    }
    ctx->pc = 0x719620u;
    SET_GPR_U32(ctx, 31, 0x719628u);
    ctx->pc = 0x719624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719620u;
    // 0x719624: 0x24066000  addiu       $a2, $zero, 0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x719620u, 0x719628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719628u;
label_719628:
    // 0x719628: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x719628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71962c:
    // 0x71962c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71962cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_719630:
    // 0x719630: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x719630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_719634:
    // 0x719634: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x719634u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_719638:
    // 0x719638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x719638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71963c:
    // 0x71963c: 0x60f809  jalr        $v1
label_719640:
    if (ctx->pc == 0x719640u) {
        ctx->pc = 0x719640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71963Cu;
        // 0x719640: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x719644u;
        goto label_719644;
    }
    ctx->pc = 0x71963Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x719644u);
        ctx->pc = 0x719640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71963Cu;
        // 0x719640: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71963Cu, 0x719644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x719644u;
label_719644:
    // 0x719644: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x719644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_719648:
    // 0x719648: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x719648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71964c:
    // 0x71964c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x71964cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_719650:
    // 0x719650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x719650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_719654:
    // 0x719654: 0x3e00008  jr          $ra
label_719658:
    if (ctx->pc == 0x719658u) {
        ctx->pc = 0x719658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719654u;
        // 0x719658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71965Cu;
        goto label_71965c;
    }
    ctx->pc = 0x719654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719654u;
        // 0x719658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71965Cu;
label_71965c:
    // 0x71965c: 0x0  nop
    ctx->pc = 0x71965cu;
    // NOP
}
