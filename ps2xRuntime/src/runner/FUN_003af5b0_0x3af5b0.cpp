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

// Function: FUN_003af5b0
// Address: 0x3af5b0 - 0x3af714
void FUN_003af5b0_0x3af5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af5b0_0x3af5b0");
#endif

    switch (ctx->pc) {
        case 0x3af5b0u: goto label_3af5b0;
        case 0x3af5b4u: goto label_3af5b4;
        case 0x3af5b8u: goto label_3af5b8;
        case 0x3af5bcu: goto label_3af5bc;
        case 0x3af5c0u: goto label_3af5c0;
        case 0x3af5c4u: goto label_3af5c4;
        case 0x3af5c8u: goto label_3af5c8;
        case 0x3af5ccu: goto label_3af5cc;
        case 0x3af5d0u: goto label_3af5d0;
        case 0x3af5d4u: goto label_3af5d4;
        case 0x3af5d8u: goto label_3af5d8;
        case 0x3af5dcu: goto label_3af5dc;
        case 0x3af5e0u: goto label_3af5e0;
        case 0x3af5e4u: goto label_3af5e4;
        case 0x3af5e8u: goto label_3af5e8;
        case 0x3af5ecu: goto label_3af5ec;
        case 0x3af5f0u: goto label_3af5f0;
        case 0x3af5f4u: goto label_3af5f4;
        case 0x3af5f8u: goto label_3af5f8;
        case 0x3af5fcu: goto label_3af5fc;
        case 0x3af600u: goto label_3af600;
        case 0x3af604u: goto label_3af604;
        case 0x3af608u: goto label_3af608;
        case 0x3af60cu: goto label_3af60c;
        case 0x3af610u: goto label_3af610;
        case 0x3af614u: goto label_3af614;
        case 0x3af618u: goto label_3af618;
        case 0x3af61cu: goto label_3af61c;
        case 0x3af620u: goto label_3af620;
        case 0x3af624u: goto label_3af624;
        case 0x3af628u: goto label_3af628;
        case 0x3af62cu: goto label_3af62c;
        case 0x3af630u: goto label_3af630;
        case 0x3af634u: goto label_3af634;
        case 0x3af638u: goto label_3af638;
        case 0x3af63cu: goto label_3af63c;
        case 0x3af640u: goto label_3af640;
        case 0x3af644u: goto label_3af644;
        case 0x3af648u: goto label_3af648;
        case 0x3af64cu: goto label_3af64c;
        case 0x3af650u: goto label_3af650;
        case 0x3af654u: goto label_3af654;
        case 0x3af658u: goto label_3af658;
        case 0x3af65cu: goto label_3af65c;
        case 0x3af660u: goto label_3af660;
        case 0x3af664u: goto label_3af664;
        case 0x3af668u: goto label_3af668;
        case 0x3af66cu: goto label_3af66c;
        case 0x3af670u: goto label_3af670;
        case 0x3af674u: goto label_3af674;
        case 0x3af678u: goto label_3af678;
        case 0x3af67cu: goto label_3af67c;
        case 0x3af680u: goto label_3af680;
        case 0x3af684u: goto label_3af684;
        case 0x3af688u: goto label_3af688;
        case 0x3af68cu: goto label_3af68c;
        case 0x3af690u: goto label_3af690;
        case 0x3af694u: goto label_3af694;
        case 0x3af698u: goto label_3af698;
        case 0x3af69cu: goto label_3af69c;
        case 0x3af6a0u: goto label_3af6a0;
        case 0x3af6a4u: goto label_3af6a4;
        case 0x3af6a8u: goto label_3af6a8;
        case 0x3af6acu: goto label_3af6ac;
        case 0x3af6b0u: goto label_3af6b0;
        case 0x3af6b4u: goto label_3af6b4;
        case 0x3af6b8u: goto label_3af6b8;
        case 0x3af6bcu: goto label_3af6bc;
        case 0x3af6c0u: goto label_3af6c0;
        case 0x3af6c4u: goto label_3af6c4;
        case 0x3af6c8u: goto label_3af6c8;
        case 0x3af6ccu: goto label_3af6cc;
        case 0x3af6d0u: goto label_3af6d0;
        case 0x3af6d4u: goto label_3af6d4;
        case 0x3af6d8u: goto label_3af6d8;
        case 0x3af6dcu: goto label_3af6dc;
        case 0x3af6e0u: goto label_3af6e0;
        case 0x3af6e4u: goto label_3af6e4;
        case 0x3af6e8u: goto label_3af6e8;
        case 0x3af6ecu: goto label_3af6ec;
        case 0x3af6f0u: goto label_3af6f0;
        case 0x3af6f4u: goto label_3af6f4;
        case 0x3af6f8u: goto label_3af6f8;
        case 0x3af6fcu: goto label_3af6fc;
        case 0x3af700u: goto label_3af700;
        case 0x3af704u: goto label_3af704;
        case 0x3af708u: goto label_3af708;
        case 0x3af70cu: goto label_3af70c;
        case 0x3af710u: goto label_3af710;
        default: break;
    }

    ctx->pc = 0x3af5b0u;

label_3af5b0:
    // 0x3af5b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3af5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3af5b4:
    // 0x3af5b4: 0x3c026e66  lui         $v0, 0x6E66
    ctx->pc = 0x3af5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28262 << 16));
label_3af5b8:
    // 0x3af5b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3af5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3af5bc:
    // 0x3af5bc: 0x34426e64  ori         $v0, $v0, 0x6E64
    ctx->pc = 0x3af5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
label_3af5c0:
    // 0x3af5c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3af5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3af5c4:
    // 0x3af5c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3af5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3af5c8:
    // 0x3af5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af5cc:
    // 0x3af5cc: 0x10c2001b  beq         $a2, $v0, . + 4 + (0x1B << 2)
label_3af5d0:
    if (ctx->pc == 0x3AF5D0u) {
        ctx->pc = 0x3AF5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5CCu;
        // 0x3af5d0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF5D4u;
        goto label_3af5d4;
    }
    ctx->pc = 0x3AF5CCu;
    {
        const bool branch_taken_0x3af5cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5CCu;
        // 0x3af5d0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af5cc) {
            ctx->pc = 0x3AF63Cu;
            goto label_3af63c;
        }
    }
    ctx->pc = 0x3AF5D4u;
label_3af5d4:
    // 0x3af5d4: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x3af5d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3af5d8:
    // 0x3af5d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3af5dc:
    if (ctx->pc == 0x3AF5DCu) {
        ctx->pc = 0x3AF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5D8u;
        // 0x3af5dc: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF5E0u;
        goto label_3af5e0;
    }
    ctx->pc = 0x3AF5D8u;
    {
        const bool branch_taken_0x3af5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5D8u;
        // 0x3af5dc: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af5d8) {
            ctx->pc = 0x3AF5F0u;
            goto label_3af5f0;
        }
    }
    ctx->pc = 0x3AF5E0u;
label_3af5e0:
    // 0x3af5e0: 0x50c0000b  beql        $a2, $zero, . + 4 + (0xB << 2)
label_3af5e4:
    if (ctx->pc == 0x3AF5E4u) {
        ctx->pc = 0x3AF5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5E0u;
        // 0x3af5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF5E8u;
        goto label_3af5e8;
    }
    ctx->pc = 0x3AF5E0u;
    {
        const bool branch_taken_0x3af5e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3af5e0) {
            ctx->pc = 0x3AF5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AF5E0u;
            // 0x3af5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AF610u;
            goto label_3af610;
        }
    }
    ctx->pc = 0x3AF5E8u;
label_3af5e8:
    // 0x3af5e8: 0x1000003e  b           . + 4 + (0x3E << 2)
label_3af5ec:
    if (ctx->pc == 0x3AF5ECu) {
        ctx->pc = 0x3AF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5E8u;
        // 0x3af5ec: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF5F0u;
        goto label_3af5f0;
    }
    ctx->pc = 0x3AF5E8u;
    {
        const bool branch_taken_0x3af5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5E8u;
        // 0x3af5ec: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af5e8) {
            ctx->pc = 0x3AF6E4u;
            goto label_3af6e4;
        }
    }
    ctx->pc = 0x3AF5F0u;
label_3af5f0:
    // 0x3af5f0: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x3af5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_3af5f4:
    // 0x3af5f4: 0x10c20032  beq         $a2, $v0, . + 4 + (0x32 << 2)
label_3af5f8:
    if (ctx->pc == 0x3AF5F8u) {
        ctx->pc = 0x3AF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5F4u;
        // 0x3af5f8: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF5FCu;
        goto label_3af5fc;
    }
    ctx->pc = 0x3AF5F4u;
    {
        const bool branch_taken_0x3af5f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5F4u;
        // 0x3af5f8: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af5f4) {
            ctx->pc = 0x3AF6C0u;
            goto label_3af6c0;
        }
    }
    ctx->pc = 0x3AF5FCu;
label_3af5fc:
    // 0x3af5fc: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3af5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3af600:
    // 0x3af600: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
label_3af604:
    if (ctx->pc == 0x3AF604u) {
        ctx->pc = 0x3AF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF600u;
        // 0x3af604: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF608u;
        goto label_3af608;
    }
    ctx->pc = 0x3AF600u;
    {
        const bool branch_taken_0x3af600 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF600u;
        // 0x3af604: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af600) {
            ctx->pc = 0x3AF634u;
            goto label_3af634;
        }
    }
    ctx->pc = 0x3AF608u;
label_3af608:
    // 0x3af608: 0x10000037  b           . + 4 + (0x37 << 2)
label_3af60c:
    if (ctx->pc == 0x3AF60Cu) {
        ctx->pc = 0x3AF60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF608u;
        // 0x3af60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF610u;
        goto label_3af610;
    }
    ctx->pc = 0x3AF608u;
    {
        const bool branch_taken_0x3af608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF608u;
        // 0x3af60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af608) {
            ctx->pc = 0x3AF6E8u;
            goto label_3af6e8;
        }
    }
    ctx->pc = 0x3AF610u;
label_3af610:
    // 0x3af610: 0xc0fdd56  jal         func_3F7558
label_3af614:
    if (ctx->pc == 0x3AF614u) {
        ctx->pc = 0x3AF614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF610u;
        // 0x3af614: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF618u;
        goto label_3af618;
    }
    ctx->pc = 0x3AF610u;
    SET_GPR_U32(ctx, 31, 0x3AF618u);
    ctx->pc = 0x3AF614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF610u;
    // 0x3af614: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F7558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F7558u, 0x3AF610u, 0x3AF618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF618u;
label_3af618:
    // 0x3af618: 0x8f8343a0  lw          $v1, 0x43A0($gp)
    ctx->pc = 0x3af618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3af61c:
    // 0x3af61c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3af61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3af620:
    // 0x3af620: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3af620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af624:
    // 0x3af624: 0xc0ec18c  jal         func_3B0630
label_3af628:
    if (ctx->pc == 0x3AF628u) {
        ctx->pc = 0x3AF628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF624u;
        // 0x3af628: 0x8c65000c  lw          $a1, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF62Cu;
        goto label_3af62c;
    }
    ctx->pc = 0x3AF624u;
    SET_GPR_U32(ctx, 31, 0x3AF62Cu);
    ctx->pc = 0x3AF628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF624u;
    // 0x3af628: 0x8c65000c  lw          $a1, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0630u, 0x3AF624u, 0x3AF62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF62Cu;
label_3af62c:
    // 0x3af62c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3af630:
    if (ctx->pc == 0x3AF630u) {
        ctx->pc = 0x3AF630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF62Cu;
        // 0x3af630: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF634u;
        goto label_3af634;
    }
    ctx->pc = 0x3AF62Cu;
    {
        const bool branch_taken_0x3af62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF62Cu;
        // 0x3af630: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af62c) {
            ctx->pc = 0x3AF698u;
            goto label_3af698;
        }
    }
    ctx->pc = 0x3AF634u;
label_3af634:
    // 0x3af634: 0x10000024  b           . + 4 + (0x24 << 2)
label_3af638:
    if (ctx->pc == 0x3AF638u) {
        ctx->pc = 0x3AF638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF634u;
        // 0x3af638: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF63Cu;
        goto label_3af63c;
    }
    ctx->pc = 0x3AF634u;
    {
        const bool branch_taken_0x3af634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF634u;
        // 0x3af638: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af634) {
            ctx->pc = 0x3AF6C8u;
            goto label_3af6c8;
        }
    }
    ctx->pc = 0x3AF63Cu;
label_3af63c:
    // 0x3af63c: 0xc115ad6  jal         func_456B58
label_3af640:
    if (ctx->pc == 0x3AF640u) {
        ctx->pc = 0x3AF644u;
        goto label_3af644;
    }
    ctx->pc = 0x3AF63Cu;
    SET_GPR_U32(ctx, 31, 0x3AF644u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3AF63Cu, 0x3AF644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF644u;
label_3af644:
    // 0x3af644: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3af644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3af648:
    // 0x3af648: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3af648u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3af64c:
    // 0x3af64c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3af64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3af650:
    // 0x3af650: 0xa0f809  jalr        $a1
label_3af654:
    if (ctx->pc == 0x3AF654u) {
        ctx->pc = 0x3AF654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF650u;
        // 0x3af654: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF658u;
        goto label_3af658;
    }
    ctx->pc = 0x3AF650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AF658u);
        ctx->pc = 0x3AF654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF650u;
        // 0x3af654: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF650u, 0x3AF658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF658u;
label_3af658:
    // 0x3af658: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x3af658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3af65c:
    // 0x3af65c: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
label_3af660:
    if (ctx->pc == 0x3AF660u) {
        ctx->pc = 0x3AF660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF65Cu;
        // 0x3af660: 0x8f8543a4  lw          $a1, 0x43A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF664u;
        goto label_3af664;
    }
    ctx->pc = 0x3AF65Cu;
    {
        const bool branch_taken_0x3af65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x3AF660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF65Cu;
        // 0x3af660: 0x8f8543a4  lw          $a1, 0x43A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af65c) {
            ctx->pc = 0x3AF6B4u;
            goto label_3af6b4;
        }
    }
    ctx->pc = 0x3AF664u;
label_3af664:
    // 0x3af664: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3af664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3af668:
    // 0x3af668: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3af668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3af66c:
    // 0x3af66c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3af66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3af670:
    // 0x3af670: 0x40f809  jalr        $v0
label_3af674:
    if (ctx->pc == 0x3AF674u) {
        ctx->pc = 0x3AF674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF670u;
        // 0x3af674: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF678u;
        goto label_3af678;
    }
    ctx->pc = 0x3AF670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AF678u);
        ctx->pc = 0x3AF674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF670u;
        // 0x3af674: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF670u, 0x3AF678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF678u;
label_3af678:
    // 0x3af678: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3af678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3af67c:
    // 0x3af67c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af680:
    // 0x3af680: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3af680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af684:
    // 0x3af684: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3af684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3af688:
    // 0x3af688: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x3af688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3af68c:
    // 0x3af68c: 0xe0f809  jalr        $a3
label_3af690:
    if (ctx->pc == 0x3AF690u) {
        ctx->pc = 0x3AF690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF68Cu;
        // 0x3af690: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF694u;
        goto label_3af694;
    }
    ctx->pc = 0x3AF68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3AF694u);
        ctx->pc = 0x3AF690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF68Cu;
        // 0x3af690: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF68Cu, 0x3AF694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF694u;
label_3af694:
    // 0x3af694: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3af694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af698:
    // 0x3af698: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3af698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3af69c:
    // 0x3af69c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3af69cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3af6a0:
    // 0x3af6a0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3af6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3af6a4:
    // 0x3af6a4: 0x60f809  jalr        $v1
label_3af6a8:
    if (ctx->pc == 0x3AF6A8u) {
        ctx->pc = 0x3AF6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6A4u;
        // 0x3af6a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6ACu;
        goto label_3af6ac;
    }
    ctx->pc = 0x3AF6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF6ACu);
        ctx->pc = 0x3AF6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6A4u;
        // 0x3af6a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF6A4u, 0x3AF6ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF6ACu;
label_3af6ac:
    // 0x3af6ac: 0x10000014  b           . + 4 + (0x14 << 2)
label_3af6b0:
    if (ctx->pc == 0x3AF6B0u) {
        ctx->pc = 0x3AF6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6ACu;
        // 0x3af6b0: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6B4u;
        goto label_3af6b4;
    }
    ctx->pc = 0x3AF6ACu;
    {
        const bool branch_taken_0x3af6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6ACu;
        // 0x3af6b0: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af6ac) {
            ctx->pc = 0x3AF700u;
            goto label_3af700;
        }
    }
    ctx->pc = 0x3AF6B4u;
label_3af6b4:
    // 0x3af6b4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3af6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af6b8:
    // 0x3af6b8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3af6bc:
    if (ctx->pc == 0x3AF6BCu) {
        ctx->pc = 0x3AF6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6B8u;
        // 0x3af6bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6C0u;
        goto label_3af6c0;
    }
    ctx->pc = 0x3AF6B8u;
    {
        const bool branch_taken_0x3af6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6B8u;
        // 0x3af6bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af6b8) {
            ctx->pc = 0x3AF6C8u;
            goto label_3af6c8;
        }
    }
    ctx->pc = 0x3AF6C0u;
label_3af6c0:
    // 0x3af6c0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3af6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3af6c4:
    // 0x3af6c4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3af6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3af6c8:
    // 0x3af6c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af6cc:
    // 0x3af6cc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af6ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af6d0:
    // 0x3af6d0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af6d4:
    // 0x3af6d4: 0x60f809  jalr        $v1
label_3af6d8:
    if (ctx->pc == 0x3AF6D8u) {
        ctx->pc = 0x3AF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6D4u;
        // 0x3af6d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6DCu;
        goto label_3af6dc;
    }
    ctx->pc = 0x3AF6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF6DCu);
        ctx->pc = 0x3AF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6D4u;
        // 0x3af6d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF6D4u, 0x3AF6DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF6DCu;
label_3af6dc:
    // 0x3af6dc: 0x10000008  b           . + 4 + (0x8 << 2)
label_3af6e0:
    if (ctx->pc == 0x3AF6E0u) {
        ctx->pc = 0x3AF6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6DCu;
        // 0x3af6e0: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6E4u;
        goto label_3af6e4;
    }
    ctx->pc = 0x3AF6DCu;
    {
        const bool branch_taken_0x3af6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6DCu;
        // 0x3af6e0: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af6dc) {
            ctx->pc = 0x3AF700u;
            goto label_3af700;
        }
    }
    ctx->pc = 0x3AF6E4u;
label_3af6e4:
    // 0x3af6e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af6e8:
    // 0x3af6e8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af6ec:
    // 0x3af6ec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af6ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af6f0:
    // 0x3af6f0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af6f4:
    // 0x3af6f4: 0x60f809  jalr        $v1
label_3af6f8:
    if (ctx->pc == 0x3AF6F8u) {
        ctx->pc = 0x3AF6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6F4u;
        // 0x3af6f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF6FCu;
        goto label_3af6fc;
    }
    ctx->pc = 0x3AF6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF6FCu);
        ctx->pc = 0x3AF6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF6F4u;
        // 0x3af6f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF6F4u, 0x3AF6FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF6FCu;
label_3af6fc:
    // 0x3af6fc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3af6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3af700:
    // 0x3af700: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3af700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af704:
    // 0x3af704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3af704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af708:
    // 0x3af708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af70c:
    // 0x3af70c: 0x3e00008  jr          $ra
label_3af710:
    if (ctx->pc == 0x3AF710u) {
        ctx->pc = 0x3AF710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF70Cu;
        // 0x3af710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF714u;
        goto label_fallthrough_0x3af70c;
    }
    ctx->pc = 0x3AF70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF70Cu;
        // 0x3af710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af70c:
    ctx->pc = 0x3AF714u;
}
