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

// Function: sub_006CF0F0
// Address: 0x6cf0f0 - 0x6cf658
void sub_006CF0F0_0x6cf0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CF0F0_0x6cf0f0");
#endif

    switch (ctx->pc) {
        case 0x6cf134u: goto label_6cf134;
        case 0x6cf150u: goto label_6cf150;
        case 0x6cf16cu: goto label_6cf16c;
        case 0x6cf188u: goto label_6cf188;
        case 0x6cf1a4u: goto label_6cf1a4;
        case 0x6cf1c0u: goto label_6cf1c0;
        case 0x6cf1dcu: goto label_6cf1dc;
        case 0x6cf1f8u: goto label_6cf1f8;
        case 0x6cf214u: goto label_6cf214;
        case 0x6cf230u: goto label_6cf230;
        case 0x6cf24cu: goto label_6cf24c;
        case 0x6cf268u: goto label_6cf268;
        case 0x6cf284u: goto label_6cf284;
        case 0x6cf2a0u: goto label_6cf2a0;
        case 0x6cf2bcu: goto label_6cf2bc;
        case 0x6cf2d8u: goto label_6cf2d8;
        case 0x6cf2f4u: goto label_6cf2f4;
        case 0x6cf310u: goto label_6cf310;
        case 0x6cf32cu: goto label_6cf32c;
        case 0x6cf348u: goto label_6cf348;
        case 0x6cf364u: goto label_6cf364;
        case 0x6cf380u: goto label_6cf380;
        case 0x6cf39cu: goto label_6cf39c;
        case 0x6cf3b8u: goto label_6cf3b8;
        case 0x6cf3d4u: goto label_6cf3d4;
        case 0x6cf3f0u: goto label_6cf3f0;
        case 0x6cf40cu: goto label_6cf40c;
        case 0x6cf428u: goto label_6cf428;
        case 0x6cf444u: goto label_6cf444;
        case 0x6cf460u: goto label_6cf460;
        case 0x6cf47cu: goto label_6cf47c;
        case 0x6cf498u: goto label_6cf498;
        case 0x6cf4b4u: goto label_6cf4b4;
        case 0x6cf4d0u: goto label_6cf4d0;
        case 0x6cf4ecu: goto label_6cf4ec;
        case 0x6cf508u: goto label_6cf508;
        case 0x6cf524u: goto label_6cf524;
        case 0x6cf540u: goto label_6cf540;
        case 0x6cf55cu: goto label_6cf55c;
        case 0x6cf578u: goto label_6cf578;
        case 0x6cf594u: goto label_6cf594;
        case 0x6cf5b0u: goto label_6cf5b0;
        case 0x6cf5ccu: goto label_6cf5cc;
        case 0x6cf5e8u: goto label_6cf5e8;
        case 0x6cf604u: goto label_6cf604;
        case 0x6cf620u: goto label_6cf620;
        case 0x6cf63cu: goto label_6cf63c;
        default: break;
    }

    ctx->pc = 0x6cf0f0u;

    // 0x6cf0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cf0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cf0f4: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6cf0f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6cf0f8: 0x2c620034  sltiu       $v0, $v1, 0x34
    ctx->pc = 0x6cf0f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)52) ? 1 : 0);
    // 0x6cf0fc: 0x10400151  beqz        $v0, . + 4 + (0x151 << 2)
    ctx->pc = 0x6CF0FCu;
    {
        const bool branch_taken_0x6cf0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF0FCu;
        // 0x6cf100: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf0fc) {
            ctx->pc = 0x6CF644u;
            goto label_6cf644;
        }
    }
    ctx->pc = 0x6CF104u;
    // 0x6cf104: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6cf104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6cf108: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6cf108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6cf10c: 0x24428c80  addiu       $v0, $v0, -0x7380
    ctx->pc = 0x6cf10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937728));
    // 0x6cf110: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6cf110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6cf114: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6cf114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cf118: 0x800008  jr          $a0
    ctx->pc = 0x6CF118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CF120u: goto label_6cf120;
            case 0x6CF13Cu: goto label_6cf13c;
            case 0x6CF158u: goto label_6cf158;
            case 0x6CF174u: goto label_6cf174;
            case 0x6CF190u: goto label_6cf190;
            case 0x6CF1ACu: goto label_6cf1ac;
            case 0x6CF1C8u: goto label_6cf1c8;
            case 0x6CF1E4u: goto label_6cf1e4;
            case 0x6CF200u: goto label_6cf200;
            case 0x6CF21Cu: goto label_6cf21c;
            case 0x6CF238u: goto label_6cf238;
            case 0x6CF254u: goto label_6cf254;
            case 0x6CF270u: goto label_6cf270;
            case 0x6CF28Cu: goto label_6cf28c;
            case 0x6CF2A8u: goto label_6cf2a8;
            case 0x6CF2C4u: goto label_6cf2c4;
            case 0x6CF2E0u: goto label_6cf2e0;
            case 0x6CF2FCu: goto label_6cf2fc;
            case 0x6CF318u: goto label_6cf318;
            case 0x6CF334u: goto label_6cf334;
            case 0x6CF350u: goto label_6cf350;
            case 0x6CF36Cu: goto label_6cf36c;
            case 0x6CF388u: goto label_6cf388;
            case 0x6CF3A4u: goto label_6cf3a4;
            case 0x6CF3C0u: goto label_6cf3c0;
            case 0x6CF3DCu: goto label_6cf3dc;
            case 0x6CF3F8u: goto label_6cf3f8;
            case 0x6CF414u: goto label_6cf414;
            case 0x6CF430u: goto label_6cf430;
            case 0x6CF44Cu: goto label_6cf44c;
            case 0x6CF468u: goto label_6cf468;
            case 0x6CF484u: goto label_6cf484;
            case 0x6CF4A0u: goto label_6cf4a0;
            case 0x6CF4BCu: goto label_6cf4bc;
            case 0x6CF4D8u: goto label_6cf4d8;
            case 0x6CF4F4u: goto label_6cf4f4;
            case 0x6CF510u: goto label_6cf510;
            case 0x6CF52Cu: goto label_6cf52c;
            case 0x6CF548u: goto label_6cf548;
            case 0x6CF564u: goto label_6cf564;
            case 0x6CF580u: goto label_6cf580;
            case 0x6CF59Cu: goto label_6cf59c;
            case 0x6CF5B8u: goto label_6cf5b8;
            case 0x6CF5D4u: goto label_6cf5d4;
            case 0x6CF5F0u: goto label_6cf5f0;
            case 0x6CF60Cu: goto label_6cf60c;
            case 0x6CF628u: goto label_6cf628;
            case 0x6CF644u: goto label_6cf644;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CF118u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CF120u;
label_6cf120:
    // 0x6cf120: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf124: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf128: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf12c: 0xc097f7e  jal         func_25FDF8
    ctx->pc = 0x6CF12Cu;
    SET_GPR_U32(ctx, 31, 0x6CF134u);
    ctx->pc = 0x6CF130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF12Cu;
    // 0x6cf130: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FDF8u, 0x6CF12Cu, 0x6CF134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF134u;
label_6cf134:
    // 0x6cf134: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x6CF134u;
    {
        const bool branch_taken_0x6cf134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF134u;
        // 0x6cf138: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf134) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF13Cu;
label_6cf13c:
    // 0x6cf13c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf140: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf144: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf148: 0xc09d032  jal         func_2740C8
    ctx->pc = 0x6CF148u;
    SET_GPR_U32(ctx, 31, 0x6CF150u);
    ctx->pc = 0x6CF14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF148u;
    // 0x6cf14c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2740C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2740C8u, 0x6CF148u, 0x6CF150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF150u;
label_6cf150:
    // 0x6cf150: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x6CF150u;
    {
        const bool branch_taken_0x6cf150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF150u;
        // 0x6cf154: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf150) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF158u;
label_6cf158:
    // 0x6cf158: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf15c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf160: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf164: 0xc0a0d00  jal         func_283400
    ctx->pc = 0x6CF164u;
    SET_GPR_U32(ctx, 31, 0x6CF16Cu);
    ctx->pc = 0x6CF168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF164u;
    // 0x6cf168: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283400u, 0x6CF164u, 0x6CF16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF16Cu;
label_6cf16c:
    // 0x6cf16c: 0x10000137  b           . + 4 + (0x137 << 2)
    ctx->pc = 0x6CF16Cu;
    {
        const bool branch_taken_0x6cf16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF16Cu;
        // 0x6cf170: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf16c) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF174u;
label_6cf174:
    // 0x6cf174: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf178: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf17c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf17cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf180: 0xc09bc2e  jal         func_26F0B8
    ctx->pc = 0x6CF180u;
    SET_GPR_U32(ctx, 31, 0x6CF188u);
    ctx->pc = 0x6CF184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF180u;
    // 0x6cf184: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F0B8u, 0x6CF180u, 0x6CF188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF188u;
label_6cf188:
    // 0x6cf188: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x6CF188u;
    {
        const bool branch_taken_0x6cf188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF188u;
        // 0x6cf18c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf188) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF190u;
label_6cf190:
    // 0x6cf190: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf194: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf198: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf19c: 0xc09bec2  jal         func_26FB08
    ctx->pc = 0x6CF19Cu;
    SET_GPR_U32(ctx, 31, 0x6CF1A4u);
    ctx->pc = 0x6CF1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF19Cu;
    // 0x6cf1a0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FB08u, 0x6CF19Cu, 0x6CF1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF1A4u;
label_6cf1a4:
    // 0x6cf1a4: 0x10000129  b           . + 4 + (0x129 << 2)
    ctx->pc = 0x6CF1A4u;
    {
        const bool branch_taken_0x6cf1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF1A4u;
        // 0x6cf1a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf1a4) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF1ACu;
label_6cf1ac:
    // 0x6cf1ac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf1b0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf1b4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf1b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf1b8: 0xc1b2f8e  jal         func_6CBE38
    ctx->pc = 0x6CF1B8u;
    SET_GPR_U32(ctx, 31, 0x6CF1C0u);
    ctx->pc = 0x6CF1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF1B8u;
    // 0x6cf1bc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CBE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBE38u, 0x6CF1B8u, 0x6CF1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF1C0u;
label_6cf1c0:
    // 0x6cf1c0: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x6CF1C0u;
    {
        const bool branch_taken_0x6cf1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF1C0u;
        // 0x6cf1c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf1c0) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF1C8u;
label_6cf1c8:
    // 0x6cf1c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf1cc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf1d0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf1d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf1d4: 0xc0a67ee  jal         func_299FB8
    ctx->pc = 0x6CF1D4u;
    SET_GPR_U32(ctx, 31, 0x6CF1DCu);
    ctx->pc = 0x6CF1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF1D4u;
    // 0x6cf1d8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299FB8u, 0x6CF1D4u, 0x6CF1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF1DCu;
label_6cf1dc:
    // 0x6cf1dc: 0x1000011b  b           . + 4 + (0x11B << 2)
    ctx->pc = 0x6CF1DCu;
    {
        const bool branch_taken_0x6cf1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF1DCu;
        // 0x6cf1e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf1dc) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF1E4u;
label_6cf1e4:
    // 0x6cf1e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf1e8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf1e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf1ec: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf1f0: 0xc0a263a  jal         func_2898E8
    ctx->pc = 0x6CF1F0u;
    SET_GPR_U32(ctx, 31, 0x6CF1F8u);
    ctx->pc = 0x6CF1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF1F0u;
    // 0x6cf1f4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2898E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2898E8u, 0x6CF1F0u, 0x6CF1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF1F8u;
label_6cf1f8:
    // 0x6cf1f8: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x6CF1F8u;
    {
        const bool branch_taken_0x6cf1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF1F8u;
        // 0x6cf1fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf1f8) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF200u;
label_6cf200:
    // 0x6cf200: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf204: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf208: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf20c: 0xc0a21e6  jal         func_288798
    ctx->pc = 0x6CF20Cu;
    SET_GPR_U32(ctx, 31, 0x6CF214u);
    ctx->pc = 0x6CF210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF20Cu;
    // 0x6cf210: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288798u, 0x6CF20Cu, 0x6CF214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF214u;
label_6cf214:
    // 0x6cf214: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x6CF214u;
    {
        const bool branch_taken_0x6cf214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF214u;
        // 0x6cf218: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf214) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF21Cu;
label_6cf21c:
    // 0x6cf21c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf220: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf224: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf228: 0xc09d306  jal         func_274C18
    ctx->pc = 0x6CF228u;
    SET_GPR_U32(ctx, 31, 0x6CF230u);
    ctx->pc = 0x6CF22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF228u;
    // 0x6cf22c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274C18u, 0x6CF228u, 0x6CF230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF230u;
label_6cf230:
    // 0x6cf230: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x6CF230u;
    {
        const bool branch_taken_0x6cf230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF230u;
        // 0x6cf234: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf230) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF238u;
label_6cf238:
    // 0x6cf238: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf23c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf240: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf244: 0xc0a2c10  jal         func_28B040
    ctx->pc = 0x6CF244u;
    SET_GPR_U32(ctx, 31, 0x6CF24Cu);
    ctx->pc = 0x6CF248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF244u;
    // 0x6cf248: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B040u, 0x6CF244u, 0x6CF24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF24Cu;
label_6cf24c:
    // 0x6cf24c: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x6CF24Cu;
    {
        const bool branch_taken_0x6cf24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF24Cu;
        // 0x6cf250: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf24c) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF254u;
label_6cf254:
    // 0x6cf254: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf258: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf25c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf25cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf260: 0xc0a6d2e  jal         func_29B4B8
    ctx->pc = 0x6CF260u;
    SET_GPR_U32(ctx, 31, 0x6CF268u);
    ctx->pc = 0x6CF264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF260u;
    // 0x6cf264: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B4B8u, 0x6CF260u, 0x6CF268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF268u;
label_6cf268:
    // 0x6cf268: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x6CF268u;
    {
        const bool branch_taken_0x6cf268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF268u;
        // 0x6cf26c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf268) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF270u;
label_6cf270:
    // 0x6cf270: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf274: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf278: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf278u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf27c: 0xc1aa8ae  jal         func_6AA2B8
    ctx->pc = 0x6CF27Cu;
    SET_GPR_U32(ctx, 31, 0x6CF284u);
    ctx->pc = 0x6CF280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF27Cu;
    // 0x6cf280: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA2B8u, 0x6CF27Cu, 0x6CF284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF284u;
label_6cf284:
    // 0x6cf284: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x6CF284u;
    {
        const bool branch_taken_0x6cf284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF284u;
        // 0x6cf288: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf284) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF28Cu;
label_6cf28c:
    // 0x6cf28c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf290: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf294: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf298: 0xc0a45ee  jal         func_2917B8
    ctx->pc = 0x6CF298u;
    SET_GPR_U32(ctx, 31, 0x6CF2A0u);
    ctx->pc = 0x6CF29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF298u;
    // 0x6cf29c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2917B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2917B8u, 0x6CF298u, 0x6CF2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF2A0u;
label_6cf2a0:
    // 0x6cf2a0: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x6CF2A0u;
    {
        const bool branch_taken_0x6cf2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF2A0u;
        // 0x6cf2a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf2a0) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF2A8u;
label_6cf2a8:
    // 0x6cf2a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf2ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf2b0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf2b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf2b4: 0xc0a9cd6  jal         func_2A7358
    ctx->pc = 0x6CF2B4u;
    SET_GPR_U32(ctx, 31, 0x6CF2BCu);
    ctx->pc = 0x6CF2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF2B4u;
    // 0x6cf2b8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7358u, 0x6CF2B4u, 0x6CF2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF2BCu;
label_6cf2bc:
    // 0x6cf2bc: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x6CF2BCu;
    {
        const bool branch_taken_0x6cf2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF2BCu;
        // 0x6cf2c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf2bc) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF2C4u;
label_6cf2c4:
    // 0x6cf2c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf2c8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf2c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf2cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf2d0: 0xc10ffd6  jal         func_43FF58
    ctx->pc = 0x6CF2D0u;
    SET_GPR_U32(ctx, 31, 0x6CF2D8u);
    ctx->pc = 0x6CF2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF2D0u;
    // 0x6cf2d4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43FF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43FF58u, 0x6CF2D0u, 0x6CF2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF2D8u;
label_6cf2d8:
    // 0x6cf2d8: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x6CF2D8u;
    {
        const bool branch_taken_0x6cf2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF2D8u;
        // 0x6cf2dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf2d8) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF2E0u;
label_6cf2e0:
    // 0x6cf2e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf2e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf2e8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf2ec: 0xc08f382  jal         func_23CE08
    ctx->pc = 0x6CF2ECu;
    SET_GPR_U32(ctx, 31, 0x6CF2F4u);
    ctx->pc = 0x6CF2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF2ECu;
    // 0x6cf2f0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CE08u, 0x6CF2ECu, 0x6CF2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF2F4u;
label_6cf2f4:
    // 0x6cf2f4: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x6CF2F4u;
    {
        const bool branch_taken_0x6cf2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF2F4u;
        // 0x6cf2f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf2f4) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF2FCu;
label_6cf2fc:
    // 0x6cf2fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf300: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf304: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf308: 0xc09c18c  jal         func_270630
    ctx->pc = 0x6CF308u;
    SET_GPR_U32(ctx, 31, 0x6CF310u);
    ctx->pc = 0x6CF30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF308u;
    // 0x6cf30c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270630u, 0x6CF308u, 0x6CF310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF310u;
label_6cf310:
    // 0x6cf310: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x6CF310u;
    {
        const bool branch_taken_0x6cf310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF310u;
        // 0x6cf314: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf310) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF318u;
label_6cf318:
    // 0x6cf318: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf31c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf320: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf324: 0xc0aba74  jal         func_2AE9D0
    ctx->pc = 0x6CF324u;
    SET_GPR_U32(ctx, 31, 0x6CF32Cu);
    ctx->pc = 0x6CF328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF324u;
    // 0x6cf328: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AE9D0u, 0x6CF324u, 0x6CF32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF32Cu;
label_6cf32c:
    // 0x6cf32c: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x6CF32Cu;
    {
        const bool branch_taken_0x6cf32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF32Cu;
        // 0x6cf330: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf32c) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF334u;
label_6cf334:
    // 0x6cf334: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf338: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf33c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf33cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf340: 0xc09fb2e  jal         func_27ECB8
    ctx->pc = 0x6CF340u;
    SET_GPR_U32(ctx, 31, 0x6CF348u);
    ctx->pc = 0x6CF344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF340u;
    // 0x6cf344: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27ECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27ECB8u, 0x6CF340u, 0x6CF348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF348u;
label_6cf348:
    // 0x6cf348: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x6CF348u;
    {
        const bool branch_taken_0x6cf348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF348u;
        // 0x6cf34c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf348) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF350u;
label_6cf350:
    // 0x6cf350: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf354: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf358: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf35c: 0xc09fb8a  jal         func_27EE28
    ctx->pc = 0x6CF35Cu;
    SET_GPR_U32(ctx, 31, 0x6CF364u);
    ctx->pc = 0x6CF360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF35Cu;
    // 0x6cf360: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27EE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27EE28u, 0x6CF35Cu, 0x6CF364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF364u;
label_6cf364:
    // 0x6cf364: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x6CF364u;
    {
        const bool branch_taken_0x6cf364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF364u;
        // 0x6cf368: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf364) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF36Cu;
label_6cf36c:
    // 0x6cf36c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf370: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf374: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf378: 0xc0a639a  jal         func_298E68
    ctx->pc = 0x6CF378u;
    SET_GPR_U32(ctx, 31, 0x6CF380u);
    ctx->pc = 0x6CF37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF378u;
    // 0x6cf37c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298E68u, 0x6CF378u, 0x6CF380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF380u;
label_6cf380:
    // 0x6cf380: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x6CF380u;
    {
        const bool branch_taken_0x6cf380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF380u;
        // 0x6cf384: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf380) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF388u;
label_6cf388:
    // 0x6cf388: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf38c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf390: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf394: 0xc0aa03a  jal         func_2A80E8
    ctx->pc = 0x6CF394u;
    SET_GPR_U32(ctx, 31, 0x6CF39Cu);
    ctx->pc = 0x6CF398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF394u;
    // 0x6cf398: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A80E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A80E8u, 0x6CF394u, 0x6CF39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF39Cu;
label_6cf39c:
    // 0x6cf39c: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x6CF39Cu;
    {
        const bool branch_taken_0x6cf39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF39Cu;
        // 0x6cf3a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf39c) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF3A4u;
label_6cf3a4:
    // 0x6cf3a4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf3a8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf3a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf3ac: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf3acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf3b0: 0xc09f1c8  jal         func_27C720
    ctx->pc = 0x6CF3B0u;
    SET_GPR_U32(ctx, 31, 0x6CF3B8u);
    ctx->pc = 0x6CF3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF3B0u;
    // 0x6cf3b4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C720u, 0x6CF3B0u, 0x6CF3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF3B8u;
label_6cf3b8:
    // 0x6cf3b8: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x6CF3B8u;
    {
        const bool branch_taken_0x6cf3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF3B8u;
        // 0x6cf3bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf3b8) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF3C0u;
label_6cf3c0:
    // 0x6cf3c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf3c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf3c8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf3c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf3cc: 0xc09f238  jal         func_27C8E0
    ctx->pc = 0x6CF3CCu;
    SET_GPR_U32(ctx, 31, 0x6CF3D4u);
    ctx->pc = 0x6CF3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF3CCu;
    // 0x6cf3d0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C8E0u, 0x6CF3CCu, 0x6CF3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF3D4u;
label_6cf3d4:
    // 0x6cf3d4: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x6CF3D4u;
    {
        const bool branch_taken_0x6cf3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF3D4u;
        // 0x6cf3d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf3d4) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF3DCu;
label_6cf3dc:
    // 0x6cf3dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf3e0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf3e4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf3e8: 0xc1b3fdc  jal         func_6CFF70
    ctx->pc = 0x6CF3E8u;
    SET_GPR_U32(ctx, 31, 0x6CF3F0u);
    ctx->pc = 0x6CF3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF3E8u;
    // 0x6cf3ec: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CFF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CFF70u, 0x6CF3E8u, 0x6CF3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF3F0u;
label_6cf3f0:
    // 0x6cf3f0: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x6CF3F0u;
    {
        const bool branch_taken_0x6cf3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF3F0u;
        // 0x6cf3f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf3f0) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF3F8u;
label_6cf3f8:
    // 0x6cf3f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf3fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf3fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf400: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf404: 0xc0905e8  jal         func_2417A0
    ctx->pc = 0x6CF404u;
    SET_GPR_U32(ctx, 31, 0x6CF40Cu);
    ctx->pc = 0x6CF408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF404u;
    // 0x6cf408: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2417A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2417A0u, 0x6CF404u, 0x6CF40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF40Cu;
label_6cf40c:
    // 0x6cf40c: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x6CF40Cu;
    {
        const bool branch_taken_0x6cf40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF40Cu;
        // 0x6cf410: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf40c) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF414u;
label_6cf414:
    // 0x6cf414: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf418: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf41c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf420: 0xc090a74  jal         func_2429D0
    ctx->pc = 0x6CF420u;
    SET_GPR_U32(ctx, 31, 0x6CF428u);
    ctx->pc = 0x6CF424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF420u;
    // 0x6cf424: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2429D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2429D0u, 0x6CF420u, 0x6CF428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF428u;
label_6cf428:
    // 0x6cf428: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x6CF428u;
    {
        const bool branch_taken_0x6cf428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF428u;
        // 0x6cf42c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf428) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF430u;
label_6cf430:
    // 0x6cf430: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf434: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf438: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf43c: 0xc0ad082  jal         func_2B4208
    ctx->pc = 0x6CF43Cu;
    SET_GPR_U32(ctx, 31, 0x6CF444u);
    ctx->pc = 0x6CF440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF43Cu;
    // 0x6cf440: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4208u, 0x6CF43Cu, 0x6CF444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF444u;
label_6cf444:
    // 0x6cf444: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x6CF444u;
    {
        const bool branch_taken_0x6cf444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF444u;
        // 0x6cf448: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf444) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF44Cu;
label_6cf44c:
    // 0x6cf44c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf450: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf454: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf458: 0xc0ad098  jal         func_2B4260
    ctx->pc = 0x6CF458u;
    SET_GPR_U32(ctx, 31, 0x6CF460u);
    ctx->pc = 0x6CF45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF458u;
    // 0x6cf45c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4260u, 0x6CF458u, 0x6CF460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF460u;
label_6cf460:
    // 0x6cf460: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x6CF460u;
    {
        const bool branch_taken_0x6cf460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF460u;
        // 0x6cf464: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf460) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF468u;
label_6cf468:
    // 0x6cf468: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf46c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf46cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf470: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf474: 0xc0ad0f8  jal         func_2B43E0
    ctx->pc = 0x6CF474u;
    SET_GPR_U32(ctx, 31, 0x6CF47Cu);
    ctx->pc = 0x6CF478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF474u;
    // 0x6cf478: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B43E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B43E0u, 0x6CF474u, 0x6CF47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF47Cu;
label_6cf47c:
    // 0x6cf47c: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x6CF47Cu;
    {
        const bool branch_taken_0x6cf47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF47Cu;
        // 0x6cf480: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf47c) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF484u;
label_6cf484:
    // 0x6cf484: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf488: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf48c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf48cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf490: 0xc0ad1bc  jal         func_2B46F0
    ctx->pc = 0x6CF490u;
    SET_GPR_U32(ctx, 31, 0x6CF498u);
    ctx->pc = 0x6CF494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF490u;
    // 0x6cf494: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B46F0u, 0x6CF490u, 0x6CF498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF498u;
label_6cf498:
    // 0x6cf498: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x6CF498u;
    {
        const bool branch_taken_0x6cf498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF498u;
        // 0x6cf49c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf498) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF4A0u;
label_6cf4a0:
    // 0x6cf4a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf4a4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf4a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf4a8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf4a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf4ac: 0xc0ad210  jal         func_2B4840
    ctx->pc = 0x6CF4ACu;
    SET_GPR_U32(ctx, 31, 0x6CF4B4u);
    ctx->pc = 0x6CF4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF4ACu;
    // 0x6cf4b0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4840u, 0x6CF4ACu, 0x6CF4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF4B4u;
label_6cf4b4:
    // 0x6cf4b4: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x6CF4B4u;
    {
        const bool branch_taken_0x6cf4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF4B4u;
        // 0x6cf4b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf4b4) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF4BCu;
label_6cf4bc:
    // 0x6cf4bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf4c0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf4c4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf4c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf4c8: 0xc0ad14c  jal         func_2B4530
    ctx->pc = 0x6CF4C8u;
    SET_GPR_U32(ctx, 31, 0x6CF4D0u);
    ctx->pc = 0x6CF4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF4C8u;
    // 0x6cf4cc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4530u, 0x6CF4C8u, 0x6CF4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF4D0u;
label_6cf4d0:
    // 0x6cf4d0: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x6CF4D0u;
    {
        const bool branch_taken_0x6cf4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF4D0u;
        // 0x6cf4d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf4d0) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF4D8u;
label_6cf4d8:
    // 0x6cf4d8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf4dc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf4e0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf4e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf4e4: 0xc0aa446  jal         func_2A9118
    ctx->pc = 0x6CF4E4u;
    SET_GPR_U32(ctx, 31, 0x6CF4ECu);
    ctx->pc = 0x6CF4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF4E4u;
    // 0x6cf4e8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9118u, 0x6CF4E4u, 0x6CF4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF4ECu;
label_6cf4ec:
    // 0x6cf4ec: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6CF4ECu;
    {
        const bool branch_taken_0x6cf4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF4ECu;
        // 0x6cf4f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf4ec) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF4F4u;
label_6cf4f4:
    // 0x6cf4f4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf4f8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf4fc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf4fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf500: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x6CF500u;
    SET_GPR_U32(ctx, 31, 0x6CF508u);
    ctx->pc = 0x6CF504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF500u;
    // 0x6cf504: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x6CF500u, 0x6CF508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF508u;
label_6cf508:
    // 0x6cf508: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6CF508u;
    {
        const bool branch_taken_0x6cf508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF508u;
        // 0x6cf50c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf508) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF510u;
label_6cf510:
    // 0x6cf510: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf514: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf518: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf51c: 0xc0ab9da  jal         func_2AE768
    ctx->pc = 0x6CF51Cu;
    SET_GPR_U32(ctx, 31, 0x6CF524u);
    ctx->pc = 0x6CF520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF51Cu;
    // 0x6cf520: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AE768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AE768u, 0x6CF51Cu, 0x6CF524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF524u;
label_6cf524:
    // 0x6cf524: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6CF524u;
    {
        const bool branch_taken_0x6cf524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF524u;
        // 0x6cf528: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf524) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF52Cu;
label_6cf52c:
    // 0x6cf52c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf530: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf534: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf538: 0xc0ac438  jal         func_2B10E0
    ctx->pc = 0x6CF538u;
    SET_GPR_U32(ctx, 31, 0x6CF540u);
    ctx->pc = 0x6CF53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF538u;
    // 0x6cf53c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B10E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B10E0u, 0x6CF538u, 0x6CF540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF540u;
label_6cf540:
    // 0x6cf540: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6CF540u;
    {
        const bool branch_taken_0x6cf540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF540u;
        // 0x6cf544: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf540) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF548u;
label_6cf548:
    // 0x6cf548: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf54c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf550: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf554: 0xc0a6326  jal         func_298C98
    ctx->pc = 0x6CF554u;
    SET_GPR_U32(ctx, 31, 0x6CF55Cu);
    ctx->pc = 0x6CF558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF554u;
    // 0x6cf558: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298C98u, 0x6CF554u, 0x6CF55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF55Cu;
label_6cf55c:
    // 0x6cf55c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6CF55Cu;
    {
        const bool branch_taken_0x6cf55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF55Cu;
        // 0x6cf560: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf55c) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF564u;
label_6cf564:
    // 0x6cf564: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf568: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf56c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf570: 0xc0a5b84  jal         func_296E10
    ctx->pc = 0x6CF570u;
    SET_GPR_U32(ctx, 31, 0x6CF578u);
    ctx->pc = 0x6CF574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF570u;
    // 0x6cf574: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296E10u, 0x6CF570u, 0x6CF578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF578u;
label_6cf578:
    // 0x6cf578: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6CF578u;
    {
        const bool branch_taken_0x6cf578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF578u;
        // 0x6cf57c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf578) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF580u;
label_6cf580:
    // 0x6cf580: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf584: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf588: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf58c: 0xc0a3556  jal         func_28D558
    ctx->pc = 0x6CF58Cu;
    SET_GPR_U32(ctx, 31, 0x6CF594u);
    ctx->pc = 0x6CF590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF58Cu;
    // 0x6cf590: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D558u, 0x6CF58Cu, 0x6CF594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF594u;
label_6cf594:
    // 0x6cf594: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6CF594u;
    {
        const bool branch_taken_0x6cf594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF594u;
        // 0x6cf598: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf594) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF59Cu;
label_6cf59c:
    // 0x6cf59c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5a0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5a4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5a8: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x6CF5A8u;
    SET_GPR_U32(ctx, 31, 0x6CF5B0u);
    ctx->pc = 0x6CF5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF5A8u;
    // 0x6cf5ac: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x6CF5A8u, 0x6CF5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF5B0u;
label_6cf5b0:
    // 0x6cf5b0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6CF5B0u;
    {
        const bool branch_taken_0x6cf5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF5B0u;
        // 0x6cf5b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf5b0) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF5B8u;
label_6cf5b8:
    // 0x6cf5b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5bc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf5bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5c0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf5c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5c4: 0xc09e7fc  jal         func_279FF0
    ctx->pc = 0x6CF5C4u;
    SET_GPR_U32(ctx, 31, 0x6CF5CCu);
    ctx->pc = 0x6CF5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF5C4u;
    // 0x6cf5c8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279FF0u, 0x6CF5C4u, 0x6CF5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF5CCu;
label_6cf5cc:
    // 0x6cf5cc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6CF5CCu;
    {
        const bool branch_taken_0x6cf5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF5CCu;
        // 0x6cf5d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf5cc) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF5D4u;
label_6cf5d4:
    // 0x6cf5d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5d8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5dc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf5dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5e0: 0xc09e84a  jal         func_27A128
    ctx->pc = 0x6CF5E0u;
    SET_GPR_U32(ctx, 31, 0x6CF5E8u);
    ctx->pc = 0x6CF5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF5E0u;
    // 0x6cf5e4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27A128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27A128u, 0x6CF5E0u, 0x6CF5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF5E8u;
label_6cf5e8:
    // 0x6cf5e8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6CF5E8u;
    {
        const bool branch_taken_0x6cf5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF5E8u;
        // 0x6cf5ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf5e8) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF5F0u;
label_6cf5f0:
    // 0x6cf5f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5f4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5f8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf5fc: 0xc09ec62  jal         func_27B188
    ctx->pc = 0x6CF5FCu;
    SET_GPR_U32(ctx, 31, 0x6CF604u);
    ctx->pc = 0x6CF600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF5FCu;
    // 0x6cf600: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27B188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B188u, 0x6CF5FCu, 0x6CF604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF604u;
label_6cf604:
    // 0x6cf604: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6CF604u;
    {
        const bool branch_taken_0x6cf604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF604u;
        // 0x6cf608: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf604) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF60Cu;
label_6cf60c:
    // 0x6cf60c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf610: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf614: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf618: 0xc1b45f0  jal         func_6D17C0
    ctx->pc = 0x6CF618u;
    SET_GPR_U32(ctx, 31, 0x6CF620u);
    ctx->pc = 0x6CF61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF618u;
    // 0x6cf61c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D17C0u, 0x6CF618u, 0x6CF620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF620u;
label_6cf620:
    // 0x6cf620: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6CF620u;
    {
        const bool branch_taken_0x6cf620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF620u;
        // 0x6cf624: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf620) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF628u;
label_6cf628:
    // 0x6cf628: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cf628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf62c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6cf62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf630: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6cf630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf634: 0xc1b2ce2  jal         func_6CB388
    ctx->pc = 0x6CF634u;
    SET_GPR_U32(ctx, 31, 0x6CF63Cu);
    ctx->pc = 0x6CF638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CF634u;
    // 0x6cf638: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB388u, 0x6CF634u, 0x6CF63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CF63Cu;
label_6cf63c:
    // 0x6cf63c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6CF63Cu;
    {
        const bool branch_taken_0x6cf63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CF640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF63Cu;
        // 0x6cf640: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cf63c) {
            ctx->pc = 0x6CF64Cu;
            goto label_6cf64c;
        }
    }
    ctx->pc = 0x6CF644u;
label_6cf644:
    // 0x6cf644: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6cf644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cf648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cf648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6cf64c:
    // 0x6cf64c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CF64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CF650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CF64Cu;
        // 0x6cf650: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CF64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CF654u;
    // 0x6cf654: 0x0  nop
    ctx->pc = 0x6cf654u;
    // NOP
}
